#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDEKKNCGBAO.h"
#include "unitysdk/LIHMDNHOAFJ.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"

class EEONKHCODBK;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class UIBaseController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define DJBCJDDABNO_BGODONFHNAM_OFFSET UNITYSDK_OFFSET(0x132700B0)
#define DJBCJDDABNO_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x1326FFF0)
#define DJBCJDDABNO_DGGNJKJFACO_OFFSET UNITYSDK_OFFSET(0x13270130)
#define DJBCJDDABNO_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x13270150)
#define DJBCJDDABNO_HOMJOCOFDLK_OFFSET UNITYSDK_OFFSET(0x1326FF00)
#define DJBCJDDABNO_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x1326FCF0)
#define DJBCJDDABNO_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x1326FD00)
#define DJBCJDDABNO_LDEHPJLEENL_OFFSET UNITYSDK_OFFSET(0x1326FD50)
#define DJBCJDDABNO_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x13270210)
#define DJBCJDDABNO_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x1326FE60)
#define DJBCJDDABNO_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x13270140)
#define DJBCJDDABNO_NDAKIMLFMEC_OFFSET UNITYSDK_OFFSET(0x132702B0)
#define DJBCJDDABNO__CTOR_OFFSET UNITYSDK_OFFSET(0x13270120)

inline static constexpr unsigned int DJBCJDDABNO_TypeDefinitionIndex = 93567;

class DJBCJDDABNO : public ::LIHMDNHOAFJ
{
public:
	::HDEKKNCGBAO KDKNAFEHHLO; // 0x320

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBCJDDABNO__CTOR_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBCJDDABNO_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + DJBCJDDABNO_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Void LDEHPJLEENL(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JBLPAMFKNAP, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* MCLHPBHBKJM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + DJBCJDDABNO_LDEHPJLEENL_OFFSET))(this, JBLPAMFKNAP, MCLHPBHBKJM);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + DJBCJDDABNO_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DJBCJDDABNO_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::String* BGODONFHNAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBCJDDABNO_BGODONFHNAM_OFFSET))(this);
	}

	::System::Void DGGNJKJFACO(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + DJBCJDDABNO_DGGNJKJFACO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean HOMJOCOFDLK(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + DJBCJDDABNO_HOMJOCOFDLK_OFFSET))(this, OPELFPGAEOE);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + DJBCJDDABNO_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + DJBCJDDABNO_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DJBCJDDABNO_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::String* NDAKIMLFMEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBCJDDABNO_NDAKIMLFMEC_OFFSET))(this);
	}
};
