#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGAPPENDID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6551C20)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGAPPENDID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6553150)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGPREFABCHANGEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6551100)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGPREFABCHANGEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6551490)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_CHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0x6552A90)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_EFFECTREGIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6551360)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_EFFECTREGIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6551780)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6552660)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GETCHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0x6551D50)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6551840)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6551550)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_ALLOWSHARE_OFFSET UNITYSDK_OFFSET(0x6551F30)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_BUILDINGAPPENDID_OFFSET UNITYSDK_OFFSET(0x65528E0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_BUILDINGPREFABCHANGEID_OFFSET UNITYSDK_OFFSET(0x6552D50)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_CHANGEIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x65521C0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_DIFFID_OFFSET UNITYSDK_OFFSET(0x65516A0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_EFFECTREGIONLIST_OFFSET UNITYSDK_OFFSET(0x65532E0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_HOUSEINDOORCHANGEID_OFFSET UNITYSDK_OFFSET(0x6552C50)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_HOUSEPREFABCHANGEID_OFFSET UNITYSDK_OFFSET(0x65521F0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_MAINCAMPAPPENDID_OFFSET UNITYSDK_OFFSET(0x6551740)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_SCENEENTITYCHANGEID_OFFSET UNITYSDK_OFFSET(0x6552620)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_SCENEPREFABCHANGEID_OFFSET UNITYSDK_OFFSET(0x6552EE0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___BB_OFFSET UNITYSDK_OFFSET(0x6552DA0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6552D90)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6552730)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___POS_OFFSET UNITYSDK_OFFSET(0x65510F0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEINDOORCHANGEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6552230)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEINDOORCHANGEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6551910)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEPREFABCHANGEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6552090)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEPREFABCHANGEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6553090)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_MAINCAMPAPPENDID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6552DB0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_MAINCAMPAPPENDID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6553320)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6553210)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6552920)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6552F20)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6551E60)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEENTITYCHANGEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x65527B0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEENTITYCHANGEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6552C90)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEPREFABCHANGEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6551230)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEPREFABCHANGEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6551FD0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65519D0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA___INIT_OFFSET UNITYSDK_OFFSET(0x6551B60)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATA___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6552360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEnvDiffData_TypeDefinitionIndex = 30197;

	struct alignas(4) BEnvDiffData
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___POS_OFFSET))(this);
		}

		::System::Boolean buildingprefabchangeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGPREFABCHANGEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean sceneprefabchangeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEPREFABCHANGEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean effectregionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_EFFECTREGIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean buildingprefabchangeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGPREFABCHANGEID_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_maincampappendid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_MAINCAMPAPPENDID_OFFSET))(this);
		}

		::System::Boolean effectregionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_EFFECTREGIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean houseindoorchangeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEINDOORCHANGEID_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEnvDiffData __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffData(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean buildingappendid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGAPPENDID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getchangeidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GETCHANGEIDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEnvDiffData EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEnvDiffData B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffData, ::miHoYo::HYG::ExcelData::BEnvDiffData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get_allowshare()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_ALLOWSHARE_OFFSET))(this);
		}

		::System::Boolean sceneprefabchangeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEPREFABCHANGEID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean houseprefabchangeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEPREFABCHANGEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_changeidlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_CHANGEIDLISTLENGTH_OFFSET))(this);
		}

		::System::String* get_houseprefabchangeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_HOUSEPREFABCHANGEID_OFFSET))(this);
		}

		::System::Boolean houseindoorchangeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEINDOORCHANGEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEnvDiffData __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BFE28EEA5C84BA90, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffData(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BFE28EEA5C84BA90, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_sceneentitychangeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_SCENEENTITYCHANGEID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean sceneentitychangeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEENTITYCHANGEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_buildingappendid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_BUILDINGAPPENDID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEnvDiffData EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffData> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffData, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffData>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 changeidlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_CHANGEIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_diffid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_DIFFID_OFFSET))(this);
		}

		::System::String* get_houseindoorchangeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_HOUSEINDOORCHANGEID_OFFSET))(this);
		}

		::System::Boolean sceneentitychangeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_SCENEENTITYCHANGEID_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_buildingprefabchangeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_BUILDINGPREFABCHANGEID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___BB_OFFSET))(this);
		}

		::System::Boolean maincampappendid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_MAINCAMPAPPENDID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_sceneprefabchangeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_SCENEPREFABCHANGEID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEnvDiffData EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffData> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffData, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffData>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean houseprefabchangeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_HOUSEPREFABCHANGEID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean buildingappendid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_BUILDINGAPPENDID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEnvDiffData EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEnvDiffData B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffData, ::miHoYo::HYG::ExcelData::BEnvDiffData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_effectregionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_GET_EFFECTREGIONLIST_OFFSET))(this);
		}

		::System::Boolean maincampappendid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATA_MAINCAMPAPPENDID_IS_EMPTY_OFFSET))(this);
		}
	};
}
