#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6820280)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68200F0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6820350)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET_CURRENTPOINT_OFFSET UNITYSDK_OFFSET(0x681FB20)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET_PERMYRIAD_OFFSET UNITYSDK_OFFSET(0x681F7B0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET_PROBABILITY_OFFSET UNITYSDK_OFFSET(0x68204A0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x681FB10)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x681F7A0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x681FA90)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x681FBC0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6820540)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x681FBD0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x681F920)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x681F850)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x681FF60)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68201C0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x681FCA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarNPCCreateProbCfg_TypeDefinitionIndex = 26711;

	struct alignas(4) BStarNPCCreateProbCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_permyriad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET_PERMYRIAD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_currentpoint()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET_CURRENTPOINT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg, ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A964712E4DB11925, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A964712E4DB11925, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Single get_probability()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_GET_PROBABILITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCCREATEPROBCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
