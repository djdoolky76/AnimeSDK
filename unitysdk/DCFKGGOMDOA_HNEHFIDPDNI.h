#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_HNEHFIDPDNI_IPKGIMMAJKG_OFFSET UNITYSDK_OFFSET(0x191F0800)
#define DCFKGGOMDOA_HNEHFIDPDNI_JNEOCABDBEL_OFFSET UNITYSDK_OFFSET(0x191F0810)
#define DCFKGGOMDOA_HNEHFIDPDNI__CTOR_OFFSET UNITYSDK_OFFSET(0x191F07F0)

inline static constexpr unsigned int DCFKGGOMDOA_HNEHFIDPDNI_TypeDefinitionIndex = 68176;

class DCFKGGOMDOA_HNEHFIDPDNI : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_HNEHFIDPDNI__CTOR_OFFSET))(this);
	}

	::System::Void IPKGIMMAJKG(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_HNEHFIDPDNI_IPKGIMMAJKG_OFFSET))(this, CIDFPCOCMJL);
	}

	::System::Void JNEOCABDBEL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_HNEHFIDPDNI_JNEOCABDBEL_OFFSET))(this, CEJDBPLDPBK);
	}
};
