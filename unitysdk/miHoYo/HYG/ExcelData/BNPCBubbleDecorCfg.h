#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_DECORATIONFILEADDRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6382270)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_DECORATIONFILEADDRESS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63823A0)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63818E0)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6381810)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6381D10)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET_DECORATIONFILEADDRESS_OFFSET UNITYSDK_OFFSET(0x6382220)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6381C70)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6381E60)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6382260)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6381530)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63815B0)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6381FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6381E70)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63820B0)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6381460)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63815C0)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6381750)
#define MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63819B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCBubbleDecorCfg_TypeDefinitionIndex = 29221;

	struct alignas(4) BNPCBubbleDecorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg, ::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg, ::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_decorationfileaddress()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET_DECORATIONFILEADDRESS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean decorationfileaddress_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_DECORATIONFILEADDRESS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean decorationfileaddress_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBUBBLEDECORCFG_DECORATIONFILEADDRESS_IS_EMPTY_OFFSET))(this);
		}
	};
}
