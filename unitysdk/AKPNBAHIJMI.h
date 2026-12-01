#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHBCJNAKBGN.h"

class AFOKGOKPAHG;
class JHLIMENKNHM;
namespace System { class Type; }

#define AKPNBAHIJMI_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x1448FEB0)
#define AKPNBAHIJMI_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x144CE590)
#define AKPNBAHIJMI_MDJKOFNNBLE_OFFSET UNITYSDK_OFFSET(0x1448FD90)
#define AKPNBAHIJMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x144CE630)
#define AKPNBAHIJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x144CE620)

inline static constexpr unsigned int AKPNBAHIJMI_TypeDefinitionIndex = 87427;

class AKPNBAHIJMI : public ::AHBCJNAKBGN
{
public:
	static ::Il2CppArray<::System::Type*>** StaticGet_KBAFLFKKFFG()
	{
		return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(AKPNBAHIJMI_TypeDefinitionIndex)->GetStaticField(0x4ECD0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPNBAHIJMI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKPNBAHIJMI__CCTOR_OFFSET))();
	}

	::JHLIMENKNHM* FCBBIJJIINH(::AFOKGOKPAHG* JFOCNGJBBPF)
	{
		return ((::JHLIMENKNHM*(*)(::PVOID, ::AFOKGOKPAHG*))((::PBYTE)hIl2Cpp + AKPNBAHIJMI_FCBBIJJIINH_OFFSET))(this, JFOCNGJBBPF);
	}

	::Il2CppArray<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPNBAHIJMI_IIGEPAKOJKL_OFFSET))(this);
	}

	::AFOKGOKPAHG* MDJKOFNNBLE()
	{
		return ((::AFOKGOKPAHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPNBAHIJMI_MDJKOFNNBLE_OFFSET))(this);
	}
};
