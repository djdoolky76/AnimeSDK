#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MonoUIHideItem_ShowStatus.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRealtimeQTEButtonBaseController; }
namespace MoleMole { class UIWindowController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class RectTransform; }

#define AONBDHMBJKJ_DBHBFCCPAOG_OFFSET UNITYSDK_OFFSET(0x1371D0C0)
#define AONBDHMBJKJ_EHJLBILAELC_OFFSET UNITYSDK_OFFSET(0x1371CEE0)
#define AONBDHMBJKJ_EJAHFGCHPOK_OFFSET UNITYSDK_OFFSET(0x1371D170)
#define AONBDHMBJKJ_FPANGLNOKMC_OFFSET UNITYSDK_OFFSET(0x1371D860)
#define AONBDHMBJKJ_ICHAGLNNADP_OFFSET UNITYSDK_OFFSET(0x1371D7B0)
#define AONBDHMBJKJ_JHJFJLCKAFE_OFFSET UNITYSDK_OFFSET(0x1371CD80)
#define AONBDHMBJKJ_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1371D4F0)
#define AONBDHMBJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1371CC20)

inline static constexpr unsigned int AONBDHMBJKJ_TypeDefinitionIndex = 94549;

class AONBDHMBJKJ : public ::System::Object
{
public:
	::MoleMole::UIWindowController* NHJMLLGGAFC; // 0x10
	::UnityEngine::RectTransform* MDLMHAPHHFM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::UIRealtimeQTEButtonBaseController*>* NAFAAFJBIKD; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* CECMAEEBJHE; // 0x28
	::MonoUIHideItem_ShowStatus MHMMBNOBAAH; // 0x30

	::System::Void _ctor(::MoleMole::UIWindowController* JEPMLPOINLL, ::UnityEngine::RectTransform* DNEGDBNBOOL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + AONBDHMBJKJ__CTOR_OFFSET))(this, JEPMLPOINLL, DNEGDBNBOOL);
	}

	::System::Void JHJFJLCKAFE(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_JHJFJLCKAFE_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void EHJLBILAELC(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_EHJLBILAELC_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_NBKJJDCPCPM_OFFSET))(this);
	}

	static ::System::Boolean DBHBFCCPAOG(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_DBHBFCCPAOG_OFFSET))(GDNBCIDDGGF);
	}

	::System::Void ICHAGLNNADP(::System::String* GDNBCIDDGGF, ::MonoUIHideItem_ShowStatus EPFCCKGPELK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MonoUIHideItem_ShowStatus))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_ICHAGLNNADP_OFFSET))(this, GDNBCIDDGGF, EPFCCKGPELK);
	}

	::System::Void FPANGLNOKMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_FPANGLNOKMC_OFFSET))(this);
	}

	::System::Void EJAHFGCHPOK(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AONBDHMBJKJ_EJAHFGCHPOK_OFFSET))(this, GDNBCIDDGGF);
	}
};
