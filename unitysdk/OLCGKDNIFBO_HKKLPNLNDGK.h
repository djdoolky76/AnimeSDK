#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OLCGKDNIFBO;
class OLCGKDNIFBO_PMOFFCPLGFG;
namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_HKKLPNLNDGK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C5C3440)
#define OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C5C3D00)
#define OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C5C3D60)
#define OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C5C3D10)
#define OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C5C3430)
#define OLCGKDNIFBO_HKKLPNLNDGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C3420)

inline static constexpr unsigned int OLCGKDNIFBO_HKKLPNLNDGK_TypeDefinitionIndex = 41117;

class OLCGKDNIFBO_HKKLPNLNDGK : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::OLCGKDNIFBO_PMOFFCPLGFG* OOMGAGHBEOA; // 0x18
	::OLCGKDNIFBO* FNBOEMNMCMG; // 0x20
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x28
	::System::Int32 AGLAPPONBEA; // 0x30
	::System::Single NHMAGAIEOOO; // 0x34
	::System::Single GJGMOJILJIH; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C
	::System::Single BGEHOEPIKMP; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_HKKLPNLNDGK__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_HKKLPNLNDGK_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_HKKLPNLNDGK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
