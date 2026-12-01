#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"

class GCBCHJKOFNC;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMIIOLOFMFB_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x18389620)
#define CMIIOLOFMFB_APMIPIOMGGK_OFFSET UNITYSDK_OFFSET(0x18389770)
#define CMIIOLOFMFB_FMOGEOEJDBK_OFFSET UNITYSDK_OFFSET(0x18389570)
#define CMIIOLOFMFB_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x183891A0)
#define CMIIOLOFMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x183895D0)

inline static constexpr unsigned int CMIIOLOFMFB_TypeDefinitionIndex = 64897;

class CMIIOLOFMFB : public ::EDOECAFHHOE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIIOLOFMFB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIIOLOFMFB_GFGGAGGCHJL_OFFSET))(this);
	}

	::System::Void FMOGEOEJDBK(::System::Int32 JDJHONKJOHM, ::GCBCHJKOFNC* JLFHNIBCBKO, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::GCBCHJKOFNC*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + CMIIOLOFMFB_FMOGEOEJDBK_OFFSET))(this, JDJHONKJOHM, JLFHNIBCBKO, HLOBECHFFMB);
	}

	::MoleMole::HollowChessboard::HollowEntity* AGOKCPDJEBF(::System::Int32 JDJHONKJOHM, ::GCBCHJKOFNC* JLFHNIBCBKO)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::System::Int32, ::GCBCHJKOFNC*))((::PBYTE)hIl2Cpp + CMIIOLOFMFB_AGOKCPDJEBF_OFFSET))(this, JDJHONKJOHM, JLFHNIBCBKO);
	}

	::System::Void APMIPIOMGGK(::System::Int32 JDJHONKJOHM, ::GCBCHJKOFNC* JLFHNIBCBKO, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::GCBCHJKOFNC*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + CMIIOLOFMFB_APMIPIOMGGK_OFFSET))(this, JDJHONKJOHM, JLFHNIBCBKO, HLOBECHFFMB);
	}
};
