#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class FMPCEJBGLLB;
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class UIFullScreenVideoV2PopInNormalWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCPHOPIBKIJ_ALDMNEMCMLD_OFFSET UNITYSDK_OFFSET(0x1D358670)
#define MCPHOPIBKIJ_HIFDCGMAAHM_OFFSET UNITYSDK_OFFSET(0x1D358180)
#define MCPHOPIBKIJ_NEPAKAENPLB_OFFSET UNITYSDK_OFFSET(0x1D357EE0)

inline static constexpr unsigned int MCPHOPIBKIJ_TypeDefinitionIndex = 74456;

class MCPHOPIBKIJ : public ::System::Object
{
public:
	static ::MoleMole::UIFullScreenVideoV2PopInNormalWindowController* NEPAKAENPLB(::System::Collections::Generic::List_1<::System::String*>* LFOGAAKIBEH, ::System::Boolean KNFBENGPNMF, ::System::Single PCINOGLEDCC, ::System::Single DDKBLCKBCOO, ::System::Action* PFMDDKMKGOI)
	{
		return ((::MoleMole::UIFullScreenVideoV2PopInNormalWindowController*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MCPHOPIBKIJ_NEPAKAENPLB_OFFSET))(LFOGAAKIBEH, KNFBENGPNMF, PCINOGLEDCC, DDKBLCKBCOO, PFMDDKMKGOI);
	}

	static ::Foundation::AssetRequestHandle HIFDCGMAAHM(::MoleMole::IVideoPlayer* LOOGPKPAEHG, ::System::String* PNMFOKAHPHG, ::Foundation::AssetRequestHandle& NCEEILMCMAE, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::Foundation::AssetRequestHandle(*)(::MoleMole::IVideoPlayer*, ::System::String*, ::Foundation::AssetRequestHandle&, ::System::Boolean))((::PBYTE)hIl2Cpp + MCPHOPIBKIJ_HIFDCGMAAHM_OFFSET))(LOOGPKPAEHG, PNMFOKAHPHG, NCEEILMCMAE, IHHPJBEJBEE);
	}

	static ::FMPCEJBGLLB* ALDMNEMCMLD(::System::Int32 FBNBEPHICEA)
	{
		return ((::FMPCEJBGLLB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MCPHOPIBKIJ_ALDMNEMCMLD_OFFSET))(FBNBEPHICEA);
	}
};
