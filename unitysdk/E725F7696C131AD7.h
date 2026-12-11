#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A87DD9D5CF837B4A.h"
#include "unitysdk/BEC65A116239830E_RenderUnitRetentionStrategy.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class BEC65A116239830E;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define E725F7696C131AD7_A11914174C041FA4_OFFSET UNITYSDK_OFFSET(0xB14E750)
#define E725F7696C131AD7_A3BDDF0D2026137A_OFFSET UNITYSDK_OFFSET(0xB14F490)
#define E725F7696C131AD7_A6C05660D2C9972F_OFFSET UNITYSDK_OFFSET(0xB150CB0)
#define E725F7696C131AD7_A83AD13A1660FAD7_OFFSET UNITYSDK_OFFSET(0xB14F010)
#define E725F7696C131AD7_ABEAB5712185C344_OFFSET UNITYSDK_OFFSET(0xB14E980)
#define E725F7696C131AD7_B51700F31894A292_OFFSET UNITYSDK_OFFSET(0xB14EC60)
#define E725F7696C131AD7_B56EBFBB2A44095E_OFFSET UNITYSDK_OFFSET(0xB14ED40)
#define E725F7696C131AD7_B9B83D29C61ED52E_OFFSET UNITYSDK_OFFSET(0xB1501D0)
#define E725F7696C131AD7_BB3D8D20C7E15BC2_OFFSET UNITYSDK_OFFSET(0xB150BB0)
#define E725F7696C131AD7_BCE3FBE4B64EBE80_OFFSET UNITYSDK_OFFSET(0xB14F180)
#define E725F7696C131AD7_E23870194F55B203_OFFSET UNITYSDK_OFFSET(0xB14F020)
#define E725F7696C131AD7_E2DBB4CDB946854C_OFFSET UNITYSDK_OFFSET(0xB14F710)
#define E725F7696C131AD7_E39086B7B8EE8469_OFFSET UNITYSDK_OFFSET(0xB1500C0)
#define E725F7696C131AD7_E49689BF6EEA7A91_OFFSET UNITYSDK_OFFSET(0xB150900)
#define E725F7696C131AD7_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB1501E0)
#define E725F7696C131AD7_EA7F7C512FDF9496_OFFSET UNITYSDK_OFFSET(0xB150290)
#define E725F7696C131AD7_F220C190E2DBB528_OFFSET UNITYSDK_OFFSET(0xB1509F0)
#define E725F7696C131AD7_F7349F51A967BA9D_OFFSET UNITYSDK_OFFSET(0xB14EE50)
#define E725F7696C131AD7_FD685186AFC8E1A3_OFFSET UNITYSDK_OFFSET(0xB14F5C0)
#define E725F7696C131AD7_FE5CE5F254636C64_OFFSET UNITYSDK_OFFSET(0xB14FCE0)
#define E725F7696C131AD7_FF561A98369108DB_OFFSET UNITYSDK_OFFSET(0xB14F5A0)
#define E725F7696C131AD7__CTOR_OFFSET UNITYSDK_OFFSET(0xB14EA90)

inline static constexpr unsigned int E725F7696C131AD7_TypeDefinitionIndex = 6489;

class E725F7696C131AD7 : public ::System::Object
{
public:
	::BEC65A116239830E* ED68A360C1883881; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A87DD9D5CF837B4A>* FA223B1E8B675B64; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* AC82D44247ACF3B2; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::Material*>* A808516A2BC2114C; // 0x28
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* A58714D52A507BBE; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* AC3AAB6EF402A5B2; // 0x38
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* E379A16360589449; // 0x40
	::UnityEngine::Vector3 AE053456C56BB6FB; // 0x48
	::UnityEngine::Vector3 ADC2EC3C3FF5BE43; // 0x54
	::miHoYo::HYG::Tile::TVector2Int A8DBAF4F0B3EA434; // 0x60
	::miHoYo::HYG::Tile::TVector2Int AD964DBE93C9C82B; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* A11914174C041FA4(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_A11914174C041FA4_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void B51700F31894A292(::UnityEngine::Vector3 AEC8D42E59162A9C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E725F7696C131AD7_B51700F31894A292_OFFSET))(this, AEC8D42E59162A9C);
	}

	::miHoYo::HYG::Tile::TVector2Int ABEAB5712185C344(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_ABEAB5712185C344_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void F7349F51A967BA9D(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_F7349F51A967BA9D_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void A83AD13A1660FAD7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E725F7696C131AD7_A83AD13A1660FAD7_OFFSET))(this, E195662459BB85EA);
	}

	::BEC65A116239830E_RenderUnitRetentionStrategy E23870194F55B203(::miHoYo::HYG::Tile::TVector2Int BD9D1FC443504B1B)
	{
		return ((::BEC65A116239830E_RenderUnitRetentionStrategy(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_E23870194F55B203_OFFSET))(this, BD9D1FC443504B1B);
	}

	::System::Void BCE3FBE4B64EBE80()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_BCE3FBE4B64EBE80_OFFSET))(this);
	}

	::miHoYo::HYG::Tile::TVector2Int A3BDDF0D2026137A(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_A3BDDF0D2026137A_OFFSET))(this, B63470F42D29D652);
	}

	::UnityEngine::Vector3 FF561A98369108DB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_FF561A98369108DB_OFFSET))(this);
	}

	::System::Void FD685186AFC8E1A3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_FD685186AFC8E1A3_OFFSET))(this);
	}

	::System::Void E2DBB4CDB946854C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_E2DBB4CDB946854C_OFFSET))(this);
	}

	::System::Void E39086B7B8EE8469()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_E39086B7B8EE8469_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A87DD9D5CF837B4A>* B9B83D29C61ED52E()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A87DD9D5CF837B4A>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_B9B83D29C61ED52E_OFFSET))(this);
	}

	::System::Void E84542482F940AEF(::BEC65A116239830E* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::BEC65A116239830E*))((::PBYTE)hIl2Cpp + E725F7696C131AD7_E84542482F940AEF_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void FE5CE5F254636C64()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_FE5CE5F254636C64_OFFSET))(this);
	}

	::UnityEngine::Vector3 E49689BF6EEA7A91(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_E49689BF6EEA7A91_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void EA7F7C512FDF9496(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_EA7F7C512FDF9496_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void F220C190E2DBB528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_F220C190E2DBB528_OFFSET))(this);
	}

	::System::Void BB3D8D20C7E15BC2(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E725F7696C131AD7_BB3D8D20C7E15BC2_OFFSET))(this, B63470F42D29D652);
	}

	::miHoYo::HYG::Tile::TVector2Int B56EBFBB2A44095E(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E725F7696C131AD7_B56EBFBB2A44095E_OFFSET))(this, A1B6624EDD6BB55A);
	}

	::miHoYo::HYG::Tile::TVector2Int A6C05660D2C9972F()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + E725F7696C131AD7_A6C05660D2C9972F_OFFSET))(this);
	}
};
