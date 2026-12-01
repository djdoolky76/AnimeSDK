#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIDailyChallengeCardRowWidgetController; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }

#define KNKJLJIFPAD_MDDMDOPPBJJ_OFFSET UNITYSDK_OFFSET(0x17F494A0)
#define KNKJLJIFPAD_OGLPIDPOFMH_OFFSET UNITYSDK_OFFSET(0x17F49940)
#define KNKJLJIFPAD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17F491E0)
#define KNKJLJIFPAD__CTOR_OFFSET UNITYSDK_OFFSET(0x17F49450)

inline static constexpr unsigned int KNKJLJIFPAD_TypeDefinitionIndex = 90586;

class KNKJLJIFPAD : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::RectTransform* BOKEOAHHPLO; // 0x50
	::MoleMole::UIDailyChallengeCardRowWidgetController* NHACBIKBMIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKJLJIFPAD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KNKJLJIFPAD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void MDDMDOPPBJJ(::System::Int32 GDBFBIIFCPC, ::System::Action_1<::System::Int32>* NEOMCLPJHAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KNKJLJIFPAD_MDDMDOPPBJJ_OFFSET))(this, GDBFBIIFCPC, NEOMCLPJHAG);
	}

	::System::Void OGLPIDPOFMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKJLJIFPAD_OGLPIDPOFMH_OFFSET))(this);
	}
};
