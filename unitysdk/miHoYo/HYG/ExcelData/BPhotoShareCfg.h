#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8081FC0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8082930)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8082220)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_DATASORTING_OFFSET UNITYSDK_OFFSET(0x8082A00)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x8081F80)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8081AA0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_SHAREID_OFFSET UNITYSDK_OFFSET(0x8081890)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_SHAREPLATFORM_OFFSET UNITYSDK_OFFSET(0x8082B70)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_SHOW_OFFSET UNITYSDK_OFFSET(0x8081A00)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x80828F0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8082B60)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8082BB0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80816E0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8081E00)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x8081C10)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8081D40)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x8081760)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8082090)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8082150)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8081570)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8081E10)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8081930)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_SHAREPLATFORM_EQUALS_OFFSET UNITYSDK_OFFSET(0x80827C0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_SHAREPLATFORM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80814B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8081AE0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8082AA0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8082630)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG___INIT_OFFSET UNITYSDK_OFFSET(0x80813F0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8082370)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPhotoShareCfg_TypeDefinitionIndex = 40575;

	struct alignas(4) BPhotoShareCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean shareplatform_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_SHAREPLATFORM_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPhotoShareCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_shareid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_SHAREID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPhotoShareCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoShareCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfg, ::miHoYo::HYG::ExcelData::BPhotoShareCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get_show()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_SHOW_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPhotoShareCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPhotoShareCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoShareCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfg, ::miHoYo::HYG::ExcelData::BPhotoShareCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPhotoShareCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FD06B50DEE8450D9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoShareCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FD06B50DEE8450D9, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean shareplatform_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_SHAREPLATFORM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_datasorting()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_DATASORTING_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPhotoShareCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoShareCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_shareplatform()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET_SHAREPLATFORM_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
