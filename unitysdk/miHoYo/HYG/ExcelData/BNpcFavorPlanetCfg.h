#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C985C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_FAVORMATERIALPLANETTAG_OFFSET UNITYSDK_OFFSET(0x6C979A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_FAVORPLANET_OFFSET UNITYSDK_OFFSET(0x6C98000)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETFAVORMATERIALPLANETTAG_OFFSET UNITYSDK_OFFSET(0x6C97D00)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETFAVORPLANET_OFFSET UNITYSDK_OFFSET(0x6C97B20)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C97C30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C98430)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET_FAVORMATERIALPLANETTAGLENGTH_OFFSET UNITYSDK_OFFSET(0x6C98580)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET_FAVORPLANETLENGTH_OFFSET UNITYSDK_OFFSET(0x6C98400)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6C97760)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C981C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C97B10)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C97F80)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C985B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C97E10)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C97800)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C98290)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C978D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C975D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C981D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C97310)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorPlanetCfg_TypeDefinitionIndex = 34087;

	struct alignas(4) BNpcFavorPlanetCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* favormaterialplanettag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_FAVORMATERIALPLANETTAG_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getfavorplanet()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETFAVORPLANET_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getfavormaterialplanettag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETFAVORMATERIALPLANETTAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 favorplanet(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_FAVORPLANET_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_favorplanetLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET_FAVORPLANETLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_favormaterialplanettagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET_FAVORMATERIALPLANETTAGLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
