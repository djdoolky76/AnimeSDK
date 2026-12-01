#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
class JOADCFFBIHI_AGBPKEHNCCF;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JOADCFFBIHI_CNBGPJICCAG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x163E7DD0)
#define JOADCFFBIHI_CNBGPJICCAG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163E8570)
#define JOADCFFBIHI_CNBGPJICCAG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163E85D0)
#define JOADCFFBIHI_CNBGPJICCAG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x163E8580)
#define JOADCFFBIHI_CNBGPJICCAG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x163E7DC0)
#define JOADCFFBIHI_CNBGPJICCAG__CTOR_OFFSET UNITYSDK_OFFSET(0x163E7DB0)

inline static constexpr unsigned int JOADCFFBIHI_CNBGPJICCAG_TypeDefinitionIndex = 67582;

class JOADCFFBIHI_CNBGPJICCAG : public ::System::Object
{
public:
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x18
	::JOADCFFBIHI_AGBPKEHNCCF* OOMGAGHBEOA; // 0x20
	::System::String* LMECNDPAGAN; // 0x28
	::System::Object* JDGPOCBBICN; // 0x30
	::System::Single OEHEJJMOCKB; // 0x38
	::System::Single LDKIFDEECCK; // 0x3C
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 PAMNHBENJHA; // 0x44
	::System::Int32 NGOGGJOFJKL; // 0x48
	::System::Int32 KDJEDMMAIGH; // 0x4C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_CNBGPJICCAG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_CNBGPJICCAG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_CNBGPJICCAG_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_CNBGPJICCAG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_CNBGPJICCAG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_CNBGPJICCAG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
