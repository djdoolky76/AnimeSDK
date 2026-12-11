#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AppearanceAttribType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpRecordCollectionType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/F0262FE9F17841D8.h"

class B609227CEE8E9114;
class B8BEF6E44C5B32C7;
class BC56B01761F38DF3;
class E96930FFA229C72F;
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class EquipedAppearanceInfo; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F8BE4BD6DDC7AAC7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA397750)
#define F8BE4BD6DDC7AAC7_A30F4DE9001FE72B_OFFSET UNITYSDK_OFFSET(0xA396630)
#define F8BE4BD6DDC7AAC7_A3623F58C65C3597_OFFSET UNITYSDK_OFFSET(0xA396980)
#define F8BE4BD6DDC7AAC7_A4D20E07CB4C3ADB_OFFSET UNITYSDK_OFFSET(0xA396B30)
#define F8BE4BD6DDC7AAC7_A4EB05A6A7298B08_OFFSET UNITYSDK_OFFSET(0xA397040)
#define F8BE4BD6DDC7AAC7_A5032D40EF932F17_OFFSET UNITYSDK_OFFSET(0xA394950)
#define F8BE4BD6DDC7AAC7_A6D8729535AD7F1E_OFFSET UNITYSDK_OFFSET(0xA3974A0)
#define F8BE4BD6DDC7AAC7_A72926D2B74A399A_OFFSET UNITYSDK_OFFSET(0xA3956F0)
#define F8BE4BD6DDC7AAC7_ABC08706131AAACD_OFFSET UNITYSDK_OFFSET(0xA397760)
#define F8BE4BD6DDC7AAC7_ABCB50C30B944113_OFFSET UNITYSDK_OFFSET(0xA396E90)
#define F8BE4BD6DDC7AAC7_AD21CE745414F9A0_OFFSET UNITYSDK_OFFSET(0xA396BD0)
#define F8BE4BD6DDC7AAC7_B030B19DCCD30B3B_OFFSET UNITYSDK_OFFSET(0xA395320)
#define F8BE4BD6DDC7AAC7_B04E99755E85B535_OFFSET UNITYSDK_OFFSET(0xA394BF0)
#define F8BE4BD6DDC7AAC7_B4827DE4235A4747_OFFSET UNITYSDK_OFFSET(0xA3946D0)
#define F8BE4BD6DDC7AAC7_B55D809A1538185D_OFFSET UNITYSDK_OFFSET(0xA394A30)
#define F8BE4BD6DDC7AAC7_B6FF80AA15CDBAAF_OFFSET UNITYSDK_OFFSET(0xA397200)
#define F8BE4BD6DDC7AAC7_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA3946C0)
#define F8BE4BD6DDC7AAC7_BA5AF177F7C9988B_OFFSET UNITYSDK_OFFSET(0xA396030)
#define F8BE4BD6DDC7AAC7_BF7783CFD62E1994_OFFSET UNITYSDK_OFFSET(0xA395A80)
#define F8BE4BD6DDC7AAC7_BFBE55860EFD4353_OFFSET UNITYSDK_OFFSET(0xA3972F0)
#define F8BE4BD6DDC7AAC7_E19457EB46EACC77_OFFSET UNITYSDK_OFFSET(0xA397920)
#define F8BE4BD6DDC7AAC7_E50D541F1CF4F50A_OFFSET UNITYSDK_OFFSET(0xA397E50)
#define F8BE4BD6DDC7AAC7_E7C58A847AC421B4_OFFSET UNITYSDK_OFFSET(0xA3947A0)
#define F8BE4BD6DDC7AAC7_E878379AAFE14C65_OFFSET UNITYSDK_OFFSET(0xA3958B0)
#define F8BE4BD6DDC7AAC7_EA2E45538B561E96_OFFSET UNITYSDK_OFFSET(0xA396BF0)
#define F8BE4BD6DDC7AAC7_EA532674817D4698_OFFSET UNITYSDK_OFFSET(0xA395C40)
#define F8BE4BD6DDC7AAC7_EBCC7269E67DD1DA_OFFSET UNITYSDK_OFFSET(0xA394D90)
#define F8BE4BD6DDC7AAC7_EEC0CFFADFC09007_OFFSET UNITYSDK_OFFSET(0xA397AE0)
#define F8BE4BD6DDC7AAC7_EEF6566A09FFBA01_OFFSET UNITYSDK_OFFSET(0xA397590)
#define F8BE4BD6DDC7AAC7_EFCE56A69C3C42B2_OFFSET UNITYSDK_OFFSET(0xA398010)
#define F8BE4BD6DDC7AAC7_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA394F40)
#define F8BE4BD6DDC7AAC7_F243C3BBA5049CC0_OFFSET UNITYSDK_OFFSET(0xA397CA0)
#define F8BE4BD6DDC7AAC7_F2CC405CDB86D2DA_OFFSET UNITYSDK_OFFSET(0xA394600)
#define F8BE4BD6DDC7AAC7_F57CE80643DBB4AB_OFFSET UNITYSDK_OFFSET(0xA3954E0)
#define F8BE4BD6DDC7AAC7_F59CE19553281E82_OFFSET UNITYSDK_OFFSET(0xA396540)
#define F8BE4BD6DDC7AAC7_F8096C055840E69A_OFFSET UNITYSDK_OFFSET(0xA3961F0)
#define F8BE4BD6DDC7AAC7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA395DF0)
#define F8BE4BD6DDC7AAC7_FABF8D1E36FF9818_OFFSET UNITYSDK_OFFSET(0xA395160)
#define F8BE4BD6DDC7AAC7__CCTOR_OFFSET UNITYSDK_OFFSET(0xA396DB0)
#define F8BE4BD6DDC7AAC7__CTOR_OFFSET UNITYSDK_OFFSET(0xA395690)

inline static constexpr unsigned int F8BE4BD6DDC7AAC7_TypeDefinitionIndex = 24720;

class F8BE4BD6DDC7AAC7 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_A3F23869CBAB8391()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(F8BE4BD6DDC7AAC7_TypeDefinitionIndex)->GetStaticField(0xA248, 2);
	}
	::BC56B01761F38DF3* AF8A74F7DC53C39E; // 0x58
	::BC56B01761F38DF3* A2B0BFADE175143D; // 0x60
	::BC56B01761F38DF3* A55B91E1FC050F59; // 0x68
	::BC56B01761F38DF3* F9184DB4404746BF; // 0x70
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::DressUpRecordCollectionType, ::BC56B01761F38DF3*>* ABB417DA44FCFACB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7__CCTOR_OFFSET))();
	}

	::System::Boolean F2CC405CDB86D2DA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_F2CC405CDB86D2DA_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_B733EEAA29E5306F_OFFSET))(this);
	}

	static ::System::Boolean B4827DE4235A4747(::System::UInt32 B9DCB8F80FF5C0BA)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_B4827DE4235A4747_OFFSET))(B9DCB8F80FF5C0BA);
	}

	::E96930FFA229C72F* E7C58A847AC421B4(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::E96930FFA229C72F*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_E7C58A847AC421B4_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Boolean B55D809A1538185D(::System::UInt32 B9691324E8B96282, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_B55D809A1538185D_OFFSET))(this, B9691324E8B96282, B92EB38D6FF1A729);
	}

	::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>* B04E99755E85B535(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_B04E99755E85B535_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void EBCC7269E67DD1DA(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_EBCC7269E67DD1DA_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FABF8D1E36FF9818(::System::UInt32 FA16A60531B2FF62, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_FABF8D1E36FF9818_OFFSET))(this, FA16A60531B2FF62, B92EB38D6FF1A729);
	}

	::System::Void B030B19DCCD30B3B(::System::UInt32 FA16A60531B2FF62, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_B030B19DCCD30B3B_OFFSET))(this, FA16A60531B2FF62, B92EB38D6FF1A729);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Tuple_2<::System::UInt32, ::System::UInt32>*>* F57CE80643DBB4AB(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Tuple_2<::System::UInt32, ::System::UInt32>*>*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_F57CE80643DBB4AB_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void A72926D2B74A399A(::System::UInt32 F1F319980FADE31B, ::System::Collections::Generic::List_1<::System::UInt32>*& AC5E91404E90D995, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A72926D2B74A399A_OFFSET))(this, F1F319980FADE31B, AC5E91404E90D995, B92EB38D6FF1A729);
	}

	::System::Void E878379AAFE14C65(::System::UInt32 F1F319980FADE31B, ::System::UInt32 AE4FB0FC3778981E, ::System::UInt32 B085E4DED88BEAD1, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_E878379AAFE14C65_OFFSET))(this, F1F319980FADE31B, AE4FB0FC3778981E, B085E4DED88BEAD1, B92EB38D6FF1A729);
	}

	::System::Boolean BF7783CFD62E1994(::System::UInt32 B21E2FD5853694ED, ::F0262FE9F17841D8& F9C291AAA6D3D08C, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::F0262FE9F17841D8&, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_BF7783CFD62E1994_OFFSET))(this, B21E2FD5853694ED, F9C291AAA6D3D08C, B92EB38D6FF1A729);
	}

	::B8BEF6E44C5B32C7* EA532674817D4698(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::B8BEF6E44C5B32C7*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_EA532674817D4698_OFFSET))(this, B92EB38D6FF1A729);
	}

	::BC56B01761F38DF3* A5032D40EF932F17(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::BC56B01761F38DF3*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A5032D40EF932F17_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BA5AF177F7C9988B(::B8BEF6E44C5B32C7* A546F8ECDE6F0EBB, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::B8BEF6E44C5B32C7*, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_BA5AF177F7C9988B_OFFSET))(this, A546F8ECDE6F0EBB, B92EB38D6FF1A729);
	}

	::System::Void F8096C055840E69A(::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* E5821E291F196AAC, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_F8096C055840E69A_OFFSET))(this, E5821E291F196AAC, B92EB38D6FF1A729);
	}

	::System::Collections::Generic::HashSet_1<::F0262FE9F17841D8>* F59CE19553281E82(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Collections::Generic::HashSet_1<::F0262FE9F17841D8>*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_F59CE19553281E82_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void A30F4DE9001FE72B(::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* F0A0A3B70FCF38AF, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A30F4DE9001FE72B_OFFSET))(this, F0A0A3B70FCF38AF, B92EB38D6FF1A729);
	}

	::System::Void A3623F58C65C3597(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A3623F58C65C3597_OFFSET))(this, B92EB38D6FF1A729);
	}

	static ::System::Boolean A4D20E07CB4C3ADB(::System::UInt32 FA16A60531B2FF62)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A4D20E07CB4C3ADB_OFFSET))(FA16A60531B2FF62);
	}

	::B609227CEE8E9114* AD21CE745414F9A0()
	{
		return ((::B609227CEE8E9114*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_AD21CE745414F9A0_OFFSET))(this);
	}

	::System::Void EA2E45538B561E96(::System::UInt32 FA16A60531B2FF62, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_EA2E45538B561E96_OFFSET))(this, FA16A60531B2FF62, FACD45542242DFC4, B92EB38D6FF1A729);
	}

	::System::Void ABCB50C30B944113(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_ABCB50C30B944113_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void A4EB05A6A7298B08(::E96930FFA229C72F* A546F8ECDE6F0EBB, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::E96930FFA229C72F*, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A4EB05A6A7298B08_OFFSET))(this, A546F8ECDE6F0EBB, B92EB38D6FF1A729);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* B6FF80AA15CDBAAF(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_B6FF80AA15CDBAAF_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void BFBE55860EFD4353(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_BFBE55860EFD4353_OFFSET))(this, B92EB38D6FF1A729);
	}

	static ::System::Boolean A6D8729535AD7F1E(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A6D8729535AD7F1E_OFFSET))(B9691324E8B96282);
	}

	::System::Void EEF6566A09FFBA01(::System::Collections::Generic::List_1<::System::UInt64>* E2A0012025AC67D8, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_EEF6566A09FFBA01_OFFSET))(this, E2A0012025AC67D8, B92EB38D6FF1A729);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void ABC08706131AAACD(::System::UInt32 FA16A60531B2FF62, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_ABC08706131AAACD_OFFSET))(this, FA16A60531B2FF62, B92EB38D6FF1A729);
	}

	::System::Boolean E19457EB46EACC77(::System::UInt32 B9DCB8F80FF5C0BA, ::F0262FE9F17841D8& F9C291AAA6D3D08C, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::F0262FE9F17841D8&, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_E19457EB46EACC77_OFFSET))(this, B9DCB8F80FF5C0BA, F9C291AAA6D3D08C, B92EB38D6FF1A729);
	}

	::System::Void EEC0CFFADFC09007(::Proto::AppearanceAttribType F001312809ED3B48, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribType, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_EEC0CFFADFC09007_OFFSET))(this, F001312809ED3B48, B92EB38D6FF1A729);
	}

	::System::Void F243C3BBA5049CC0(::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_F243C3BBA5049CC0_OFFSET))(this, B92EB38D6FF1A729);
	}

	::System::Void E50D541F1CF4F50A(::System::UInt32 F1F319980FADE31B, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_E50D541F1CF4F50A_OFFSET))(this, F1F319980FADE31B, B92EB38D6FF1A729);
	}

	::System::Boolean EFCE56A69C3C42B2(::System::UInt64 FD5B91EFB488FB08, ::miHoYo::HYG::Entities::DressUpRecordCollectionType B92EB38D6FF1A729)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::DressUpRecordCollectionType))((::PBYTE)hIl2Cpp + F8BE4BD6DDC7AAC7_EFCE56A69C3C42B2_OFFSET))(this, FD5B91EFB488FB08, B92EB38D6FF1A729);
	}
};
