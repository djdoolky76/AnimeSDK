#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CREID_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EB520)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CREID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64EB0D0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CRETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EBCA0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CRETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64EBBE0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EA840)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64EA3F0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x64EAEA0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_CREID_OFFSET UNITYSDK_OFFSET(0x64EA4C0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_CRETAG_OFFSET UNITYSDK_OFFSET(0x64EB800)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x64EAFF0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_SIZERANGE_OFFSET UNITYSDK_OFFSET(0x64EB090)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_UNPUTCREID_OFFSET UNITYSDK_OFFSET(0x64EB970)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_UNPUTCRETAG_OFFSET UNITYSDK_OFFSET(0x64EB650)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_UNPUTSIZERANGE_OFFSET UNITYSDK_OFFSET(0x64EBEA0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x64EB510)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64EBE90)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64EA910)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x64EA630)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64EB9B0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64EADD0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64EB690)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64EA640)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_SIZERANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EABE0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_SIZERANGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64EB450)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCREID_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EB840)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCREID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64EBDD0)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCRETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EA710)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCRETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64EBB20)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTSIZERANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EA500)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTSIZERANGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64EAD10)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64EA990)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x64EAB20)
#define MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x64EB190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatureTankCfg_TypeDefinitionIndex = 29933;

	struct alignas(4) BCreatureTankCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_creid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_CREID_OFFSET))(this);
		}

		::System::Boolean unputsizerange_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTSIZERANGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatureTankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatureTankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureTankCfg, ::miHoYo::HYG::ExcelData::BCreatureTankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean unputcretag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCRETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatureTankCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureTankCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean sizerange_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_SIZERANGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean unputsizerange_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTSIZERANGE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatureTankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatureTankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureTankCfg, ::miHoYo::HYG::ExcelData::BCreatureTankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_sizerange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_SIZERANGE_OFFSET))(this);
		}

		::System::Boolean creid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CREID_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCreatureTankCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureTankCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean sizerange_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_SIZERANGE_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean creid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CREID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_unputcretag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_UNPUTCRETAG_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatureTankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureTankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureTankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureTankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_cretag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_CRETAG_OFFSET))(this);
		}

		::System::Boolean unputcreid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCREID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_unputcreid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_UNPUTCREID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatureTankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureTankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureTankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureTankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean unputcretag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCRETAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean cretag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CRETAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean cretag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_CRETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean unputcreid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_UNPUTCREID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_unputsizerange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURETANKCFG_GET_UNPUTSIZERANGE_OFFSET))(this);
		}
	};
}
