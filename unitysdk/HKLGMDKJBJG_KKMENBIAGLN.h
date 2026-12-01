#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_KKMENBIAGLN_FAPEIOLLBAA_OFFSET UNITYSDK_OFFSET(0x169756B0)
#define HKLGMDKJBJG_KKMENBIAGLN_PGGKAPEAOKN_OFFSET UNITYSDK_OFFSET(0x16975640)
#define HKLGMDKJBJG_KKMENBIAGLN__CTOR_OFFSET UNITYSDK_OFFSET(0x16975630)

inline static constexpr unsigned int HKLGMDKJBJG_KKMENBIAGLN_TypeDefinitionIndex = 90812;

class HKLGMDKJBJG_KKMENBIAGLN : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KKMENBIAGLN__CTOR_OFFSET))(this);
	}

	::System::Void PGGKAPEAOKN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KKMENBIAGLN_PGGKAPEAOKN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void FAPEIOLLBAA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KKMENBIAGLN_FAPEIOLLBAA_OFFSET))(this, CEJDBPLDPBK);
	}
};
