#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHEECOPKJMM.h"

class PCDPBHJJFGO;
namespace System { class String; }

#define NMFLPGEKCGM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB3C600)
#define NMFLPGEKCGM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB3C6B0)
#define NMFLPGEKCGM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB3C6A0)
#define NMFLPGEKCGM_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1EB3C710)
#define NMFLPGEKCGM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB3C5C0)
#define NMFLPGEKCGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3C6F0)

inline static constexpr unsigned int NMFLPGEKCGM_TypeDefinitionIndex = 12016;

class NMFLPGEKCGM
{
public:
	::PHEECOPKJMM KCEHKENCMFF; // 0x20
	::PCDPBHJJFGO* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLPGEKCGM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLPGEKCGM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMFLPGEKCGM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLPGEKCGM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLPGEKCGM_HLAKNAIHFME_OFFSET))(this);
	}

	::PCDPBHJJFGO* MGCCELPMHIG()
	{
		return ((::PCDPBHJJFGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFLPGEKCGM_MGCCELPMHIG_OFFSET))(this);
	}
};
