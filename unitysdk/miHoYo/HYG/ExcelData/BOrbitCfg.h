#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BORBITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6497B30)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6496110)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6497480)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_CENTROIDOFFSET_OFFSET UNITYSDK_OFFSET(0x6497A90)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x64971D0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_IS_TUTORIAL_OFFSET UNITYSDK_OFFSET(0x64973E0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6496ED0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NOTIFICATIONENDPOINT_OFFSET UNITYSDK_OFFSET(0x6496740)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NOTIFICATIONSTARTPOINT_OFFSET UNITYSDK_OFFSET(0x6496D90)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NOTIFICATIONTEXTID_OFFSET UNITYSDK_OFFSET(0x6497910)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITBLINDZONE_OFFSET UNITYSDK_OFFSET(0x6497280)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITINCLINATION_OFFSET UNITYSDK_OFFSET(0x6496CE0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITPERIOD_OFFSET UNITYSDK_OFFSET(0x6497870)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITTYPE_OFFSET UNITYSDK_OFFSET(0x6496A30)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITWEIGHT_OFFSET UNITYSDK_OFFSET(0x6497950)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_POSX_OFFSET UNITYSDK_OFFSET(0x6496C40)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_POSY_OFFSET UNITYSDK_OFFSET(0x6496BA0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x64979F0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x6496E30)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x6496320)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6496310)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6497270)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64966C0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6496D80)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x64975D0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6497320)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_NOTIFICATIONTEXTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x64961E0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_NOTIFICATIONTEXTID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6496490)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6497700)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6496AD0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6496550)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64963C0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64967E0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6496970)
#define MIHOYO_HYG_EXCELDATA_BORBITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6496F10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOrbitCfg_TypeDefinitionIndex = 29734;

	struct alignas(4) BOrbitCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean notificationtextid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_NOTIFICATIONTEXTID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___BB_OFFSET))(this);
		}

		::System::Single get_sizescale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_SIZESCALE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOrbitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOrbitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfg, ::miHoYo::HYG::ExcelData::BOrbitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean notificationtextid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_NOTIFICATIONTEXTID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOrbitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_notificationendpoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NOTIFICATIONENDPOINT_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BOrbitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOrbitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_orbittype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOrbitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOrbitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfg, ::miHoYo::HYG::ExcelData::BOrbitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_posy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_POSY_OFFSET))(this);
		}

		::System::Single get_posx()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_POSX_OFFSET))(this);
		}

		::System::Single get_orbitinclination()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITINCLINATION_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_notificationstartpoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NOTIFICATIONSTARTPOINT_OFFSET))(this);
		}

		::System::Single get_radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_RADIUS_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOrbitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOrbitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ID_OFFSET))(this);
		}

		::System::Single get_orbitblindzone()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITBLINDZONE_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_is_tutorial()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_IS_TUTORIAL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOrbitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_orbitperiod()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITPERIOD_OFFSET))(this);
		}

		::System::String* get_notificationtextid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_NOTIFICATIONTEXTID_OFFSET))(this);
		}

		::System::UInt32 get_orbitweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_ORBITWEIGHT_OFFSET))(this);
		}

		::System::Single get_posz()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_POSZ_OFFSET))(this);
		}

		::System::Single get_centroidoffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_GET_CENTROIDOFFSET_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
