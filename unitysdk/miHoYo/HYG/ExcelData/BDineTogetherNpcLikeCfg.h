#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x682A450)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x682A200)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x682A5F0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET_COOKSTAR_OFFSET UNITYSDK_OFFSET(0x68299F0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET_NPCLIKEPOWER_OFFSET UNITYSDK_OFFSET(0x682A740)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET_NPCLIKESCORE_OFFSET UNITYSDK_OFFSET(0x68298D0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6829CE0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x682A2D0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6829970)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6829E60)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x682A130)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6829CF0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x682A520)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x682A2E0)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6829A90)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6829C20)
#define MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6829E70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDineTogetherNpcLikeCfg_TypeDefinitionIndex = 26741;

	struct alignas(4) BDineTogetherNpcLikeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_npclikescore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET_NPCLIKESCORE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_cookstar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET_COOKSTAR_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BC959081620EB4E0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BC959081620EB4E0, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg, ::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg, ::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_npclikepower()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINETOGETHERNPCLIKECFG_GET_NPCLIKEPOWER_OFFSET))(this);
		}
	};
}
