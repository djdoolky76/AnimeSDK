#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/PlacementReplacer.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/B4D5E3BE94279385.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class TagWhitelistReplacer_ReplaceArea; }

#define MIHOYO_HYG_TAGWHITELISTREPLACER_B3642DC7BCD53711_OFFSET UNITYSDK_OFFSET(0xD3478E0)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_E97266A44BF2959C_OFFSET UNITYSDK_OFFSET(0xD347620)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_EE70B7AE66EB1C5E_OFFSET UNITYSDK_OFFSET(0xD347970)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_F7494EF8A6D1B9FD_OFFSET UNITYSDK_OFFSET(0xD347880)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_FA2FBE4E4FB79E29_OFFSET UNITYSDK_OFFSET(0xD347000)
#define MIHOYO_HYG_TAGWHITELISTREPLACER__CTOR_OFFSET UNITYSDK_OFFSET(0xD346F30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TagWhitelistReplacer_TypeDefinitionIndex = 18153;

	class TagWhitelistReplacer : public ::miHoYo::HYG::PlacementReplacer
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* areas; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER__CTOR_OFFSET))(this);
		}

		::System::Void FA2FBE4E4FB79E29(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E94FFFB2357DA7A0, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3, ::miHoYo::HYG::PlaneSrcType F8EDC0820D51F5D6, ::UnityEngine::Vector2Int AA2E58F15FFC3D79, ::miHoYo::HYG::TagWhitelistReplacer_ReplaceArea* AAB2F43FD23E6F60, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::B4D5E3BE94279385 FE26B9F2370F19EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::PlaneSrcType, ::UnityEngine::Vector2Int, ::miHoYo::HYG::TagWhitelistReplacer_ReplaceArea*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::B4D5E3BE94279385))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_FA2FBE4E4FB79E29_OFFSET))(this, E94FFFB2357DA7A0, B9D6E12E670C15C6, F1055CD67CF63EC3, F8EDC0820D51F5D6, AA2E58F15FFC3D79, AAB2F43FD23E6F60, B8B6BC1DE267FBED, FE26B9F2370F19EA);
		}

		::System::Boolean E97266A44BF2959C(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E94FFFB2357DA7A0, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& AA782EB4FDF9F04F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_E97266A44BF2959C_OFFSET))(this, E94FFFB2357DA7A0, AA782EB4FDF9F04F);
		}

		::System::Void F7494EF8A6D1B9FD(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& BB578268137759BE, ::miHoYo::HYG::AbstractPlaneData* E69A57FE9294A46A, ::UnityEngine::Vector2Int F2529F2A3B190D25, ::UnityEngine::Vector2Int AB3BFA0B2253C364, ::miHoYo::HYG::FaceDir FEAE490A0226FEFD, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F EDEA1BF655691072, ::B4D5E3BE94279385 BF7F30DD119F021F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::B4D5E3BE94279385))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_F7494EF8A6D1B9FD_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072, BF7F30DD119F021F);
		}

		::System::String* B3642DC7BCD53711()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_B3642DC7BCD53711_OFFSET))(this);
		}

		::System::Void EE70B7AE66EB1C5E(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& E94FFFB2357DA7A0, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int EA85C4DBC9EEC432, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::B4D5E3BE94279385 FE26B9F2370F19EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::B4D5E3BE94279385))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_EE70B7AE66EB1C5E_OFFSET))(this, E94FFFB2357DA7A0, BF4336AD773DF930, FFBD0A9F04687CA3, EA85C4DBC9EEC432, AB7C21B25274C244, B8B6BC1DE267FBED, FE26B9F2370F19EA);
		}
	};
}
