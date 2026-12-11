#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CompareUtil_CompareOperator.h"
#include "unitysdk/miHoYo/HYG/PlaneValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANEDEPTHVALIDATOR_B0B333D9E2D2CD80_OFFSET UNITYSDK_OFFSET(0xA9BDF50)
#define MIHOYO_HYG_PLANEDEPTHVALIDATOR_E3856EF68DF365AB_OFFSET UNITYSDK_OFFSET(0xA9BD920)
#define MIHOYO_HYG_PLANEDEPTHVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xA9BDCA0)
#define MIHOYO_HYG_PLANEDEPTHVALIDATOR_FA20D6F5AFDD822E_OFFSET UNITYSDK_OFFSET(0xA9BDD60)
#define MIHOYO_HYG_PLANEDEPTHVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BD8F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneDepthValidator_TypeDefinitionIndex = 445;

	class PlaneDepthValidator : public ::miHoYo::HYG::PlaneValidator
	{
	public:
		::CompareUtil_CompareOperator compareOperator; // 0x30
		::System::UInt32 depth; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEDEPTHVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void E3856EF68DF365AB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEDEPTHVALIDATOR_E3856EF68DF365AB_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEDEPTHVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Boolean FA20D6F5AFDD822E(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEDEPTHVALIDATOR_FA20D6F5AFDD822E_OFFSET))(this, BE3E6A970BCB4777);
		}

		::System::Void B0B333D9E2D2CD80(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper BB578268137759BE, ::System::Collections::Generic::List_1<::System::Object*>* E69A57FE9294A46A, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F F2529F2A3B190D25, ::System::Boolean AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEDEPTHVALIDATOR_B0B333D9E2D2CD80_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}
	};
}
