#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E6F90)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72E71A0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72E6E40)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72E6B50)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x72E7060)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_LETTERID_OFFSET UNITYSDK_OFFSET(0x72E6C00)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_MEMORYVALUE_OFFSET UNITYSDK_OFFSET(0x72E7100)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72E7330)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72E6BF0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72E6680)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72E7620)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72E74B0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72E6CA0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72E7340)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72E6D70)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72E69C0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x72E7270)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72E6700)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGlobalMemoryLetterCfg_TypeDefinitionIndex = 37006;

	struct alignas(4) BGlobalMemoryLetterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_letterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_LETTERID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt64 get_key()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_KEY_OFFSET))(this);
		}

		::System::Int32 get_memoryvalue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET_MEMORYVALUE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFG_GET___POS_OFFSET))(this);
		}
	};
}
