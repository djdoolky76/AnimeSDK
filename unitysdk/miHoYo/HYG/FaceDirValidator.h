#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FACEDIRVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xCAE8D90)
#define MIHOYO_HYG_FACEDIRVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xCAE9000)
#define MIHOYO_HYG_FACEDIRVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCAE8D60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceDirValidator_TypeDefinitionIndex = 15317;

	class FaceDirValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::Boolean shouldEqual; // 0x30
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::FaceDir targetFaceDir; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEDIRVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEDIRVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACEDIRVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}
	};
}
