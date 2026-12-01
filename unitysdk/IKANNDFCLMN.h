#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class ANHJCDENPPA;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKANNDFCLMN_ADNBEOCAGCM_OFFSET UNITYSDK_OFFSET(0x169ADE70)
#define IKANNDFCLMN_BHAJBIMKBCN_OFFSET UNITYSDK_OFFSET(0x169AE000)
#define IKANNDFCLMN_FFKJFPIHPNG_OFFSET UNITYSDK_OFFSET(0x169ADCD0)
#define IKANNDFCLMN_GNAAGDFDPKN_OFFSET UNITYSDK_OFFSET(0x169AE120)
#define IKANNDFCLMN_GOANOEOCAHN_OFFSET UNITYSDK_OFFSET(0x169AE310)
#define IKANNDFCLMN_IOPFGNMCIPD_OFFSET UNITYSDK_OFFSET(0x169ADB10)
#define IKANNDFCLMN_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x169ADA60)
#define IKANNDFCLMN_ONSTART_OFFSET UNITYSDK_OFFSET(0x169ADA20)
#define IKANNDFCLMN__CTOR_OFFSET UNITYSDK_OFFSET(0x169ADB00)

inline static constexpr unsigned int IKANNDFCLMN_TypeDefinitionIndex = 58581;

class IKANNDFCLMN : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void IOPFGNMCIPD(::System::Collections::Generic::List_1<::System::UInt32>* EHENKGLIMJI, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_IOPFGNMCIPD_OFFSET))(this, EHENKGLIMJI, FBOBPCBMJCP);
	}

	::System::Void FFKJFPIHPNG(::System::UInt32 DJNMNADNJPE, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_FFKJFPIHPNG_OFFSET))(this, DJNMNADNJPE, FBOBPCBMJCP);
	}

	::System::Void ADNBEOCAGCM(::System::Action* ODLOLNKMBLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_ADNBEOCAGCM_OFFSET))(this, ODLOLNKMBLE);
	}

	::System::Void BHAJBIMKBCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN_BHAJBIMKBCN_OFFSET))(this);
	}

	::System::Void GNAAGDFDPKN(::ANHJCDENPPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ANHJCDENPPA*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_GNAAGDFDPKN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void GOANOEOCAHN(::System::Action_1<::ANHJCDENPPA*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::ANHJCDENPPA*>*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_GOANOEOCAHN_OFFSET))(this, FBOBPCBMJCP);
	}
};
