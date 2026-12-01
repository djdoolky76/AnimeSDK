#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueTuple_2.h"

class JIMMPLNGKLD;
namespace MoleMole { class BlendTextureSheetData; }
namespace MoleMole { class BlendTextureSheetDataItem; }
namespace MoleMole { class ScreenColorCorrectionData; }
namespace MoleMole::HollowChessboard { class SceneAnimRenderSection_Config; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEPDGCADIAA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x7C8020)
#define NEPDGCADIAA_JFNAFAEDKIJ_1_OFFSET UNITYSDK_OFFSET(0x7C8080)
#define NEPDGCADIAA_JFNAFAEDKIJ_OFFSET UNITYSDK_OFFSET(0x7C8050)
#define NEPDGCADIAA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C8010)

inline static constexpr unsigned int NEPDGCADIAA_TypeDefinitionIndex = 41524;

struct alignas(4) NEPDGCADIAA
{
	::MoleMole::HollowChessboard::RenderDataAliveType AKNMFKEAGJB; // 0x10
	::System::UInt32 DDOEDDBIJND; // 0x14

	::System::Void _ctor(::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + NEPDGCADIAA__CTOR_OFFSET))(this, MBNMIBFNFIN);
	}

	::System::ValueTuple_2<::MoleMole::HollowChessboard::RenderDataHandle, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>*> FCMCFAJKCED(::MoleMole::BlendTextureSheetData* PHHDCIKMJBO, ::JIMMPLNGKLD* JFOCNGJBBPF, ::MoleMole::HollowChessboard::SceneAnimRenderSection_Config* HBJOMBHDEDL)
	{
		return ((::System::ValueTuple_2<::MoleMole::HollowChessboard::RenderDataHandle, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>*>(*)(::PVOID, ::MoleMole::BlendTextureSheetData*, ::JIMMPLNGKLD*, ::MoleMole::HollowChessboard::SceneAnimRenderSection_Config*))((::PBYTE)hIl2Cpp + NEPDGCADIAA_FCMCFAJKCED_OFFSET))(this, PHHDCIKMJBO, JFOCNGJBBPF, HBJOMBHDEDL);
	}

	::MoleMole::HollowChessboard::RenderDataHandle JFNAFAEDKIJ(::MoleMole::BlendTextureSheetDataItem* JHAJACGEFNC, ::JIMMPLNGKLD* JFOCNGJBBPF, ::System::Int32 IDHKCLCPPFK, ::MoleMole::HollowChessboard::SceneAnimRenderSection_Config* HBJOMBHDEDL)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PVOID, ::MoleMole::BlendTextureSheetDataItem*, ::JIMMPLNGKLD*, ::System::Int32, ::MoleMole::HollowChessboard::SceneAnimRenderSection_Config*))((::PBYTE)hIl2Cpp + NEPDGCADIAA_JFNAFAEDKIJ_OFFSET))(this, JHAJACGEFNC, JFOCNGJBBPF, IDHKCLCPPFK, HBJOMBHDEDL);
	}

	::MoleMole::HollowChessboard::RenderDataHandle JFNAFAEDKIJ_1(::MoleMole::ScreenColorCorrectionData* JHAJACGEFNC, ::JIMMPLNGKLD* JFOCNGJBBPF, ::System::Int32 IDHKCLCPPFK, ::System::Int32 KMJPFIAPJMK)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PVOID, ::MoleMole::ScreenColorCorrectionData*, ::JIMMPLNGKLD*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEPDGCADIAA_JFNAFAEDKIJ_1_OFFSET))(this, JHAJACGEFNC, JFOCNGJBBPF, IDHKCLCPPFK, KMJPFIAPJMK);
	}
};
