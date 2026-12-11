#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_BEHAVIORLIST_OFFSET UNITYSDK_OFFSET(0x738D6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x738D8A0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GETBEHAVIORLIST_OFFSET UNITYSDK_OFFSET(0x738DAF0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x738DEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x738DD90)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET_BEHAVIORLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x738DFC0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x738D640)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x738DFB0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x738DAE0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x738D160)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x738D1E0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x738DC00)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x738CFF0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x738DFF0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x738D970)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x738D4B0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x738DCD0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x738D1F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCIntimateCfg_TypeDefinitionIndex = 37082;

	struct alignas(4) BNPCIntimateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCIntimateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNPCIntimateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 behaviorlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_BEHAVIORLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCIntimateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getbehaviorlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GETBEHAVIORLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCIntimateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCIntimateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfg, ::miHoYo::HYG::ExcelData::BNPCIntimateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_behaviorlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_GET_BEHAVIORLISTLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCIntimateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCIntimateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfg, ::miHoYo::HYG::ExcelData::BNPCIntimateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNPCIntimateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
