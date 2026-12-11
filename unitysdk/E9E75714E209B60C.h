#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }

#define E9E75714E209B60C_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xB20ED00)
#define E9E75714E209B60C_AF94F2763F659FF2_OFFSET UNITYSDK_OFFSET(0xB20EF50)
#define E9E75714E209B60C_ECE8DEE55FAE2372_OFFSET UNITYSDK_OFFSET(0xB20EBD0)
#define E9E75714E209B60C_ED95DBB3AA461D29_OFFSET UNITYSDK_OFFSET(0xB20EC20)
#define E9E75714E209B60C__CTOR_OFFSET UNITYSDK_OFFSET(0xB20ECF0)

inline static constexpr unsigned int E9E75714E209B60C_TypeDefinitionIndex = 6695;

class E9E75714E209B60C : public ::System::Object
{
public:
	::System::Func_2<::miHoYo::HYG::AbstractPlaneData*, ::System::Boolean>* F01CCC2DD76C7D51; // 0x10
	::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>* AE1E72C9B91C9ECF; // 0x18
	::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* E22C5D5B4F1B2185; // 0x20

	::System::Void _ctor(::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>* FC20B8FAD7A0D2B9, ::System::Func_2<::miHoYo::HYG::AbstractPlaneData*, ::System::Boolean>* ABF1A188D778BCE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>*, ::System::Func_2<::miHoYo::HYG::AbstractPlaneData*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + E9E75714E209B60C__CTOR_OFFSET))(this, FC20B8FAD7A0D2B9, ABF1A188D778BCE4);
	}

	::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* ECE8DEE55FAE2372()
	{
		return ((::miHoYo::HYG::PlaneManager_PlaneValidateDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E75714E209B60C_ECE8DEE55FAE2372_OFFSET))(this);
	}

	::System::Boolean ED95DBB3AA461D29(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + E9E75714E209B60C_ED95DBB3AA461D29_OFFSET))(this, BE3E6A970BCB4777);
	}

	::System::Boolean AAF6F7449369C67D(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + E9E75714E209B60C_AAF6F7449369C67D_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}

	::System::Void AF94F2763F659FF2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + E9E75714E209B60C_AF94F2763F659FF2_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
	}
};
