#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x693EEC0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x693ED20)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x693EF90)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0x693E0E0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET_INGREDIENTSMODEL_OFFSET UNITYSDK_OFFSET(0x693E510)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___BB_OFFSET UNITYSDK_OFFSET(0x693EEB0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x693E370)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x693E2F0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___POS_OFFSET UNITYSDK_OFFSET(0x693E550)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_INGREDIENTSMODEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x693E9B0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_INGREDIENTSMODEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x693EDF0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x693EAE0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x693E180)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x693EBB0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x693E440)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL___ASSIGN_OFFSET UNITYSDK_OFFSET(0x693E820)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL___INIT_OFFSET UNITYSDK_OFFSET(0x693E380)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x693E560)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIngredientsModel_TypeDefinitionIndex = 32269;

	struct alignas(4) BIngredientsModel
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BIngredientsModel EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsModel> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsModel, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsModel>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BIngredientsModel EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIngredientsModel B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsModel, ::miHoYo::HYG::ExcelData::BIngredientsModel))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_ingredientsmodel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET_INGREDIENTSMODEL_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BIngredientsModel __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BIngredientsModel(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean ingredientsmodel_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_INGREDIENTSMODEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BIngredientsModel EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIngredientsModel B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsModel, ::miHoYo::HYG::ExcelData::BIngredientsModel))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BIngredientsModel EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsModel> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsModel, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsModel>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean ingredientsmodel_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_INGREDIENTSMODEL_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BIngredientsModel __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BIngredientsModel(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSMODEL___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
