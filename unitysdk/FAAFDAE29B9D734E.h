#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Color.h"

class BD9A91D759258DD7;
class FAAFDAE29B9D734E_ED00E3A9FFC69EEF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }

#define FAAFDAE29B9D734E_A2DDDB168878B9DC_OFFSET UNITYSDK_OFFSET(0xBCC69E0)
#define FAAFDAE29B9D734E_A6A8986060BAB479_OFFSET UNITYSDK_OFFSET(0xBCC5930)
#define FAAFDAE29B9D734E_A812A432B2EE7FD2_OFFSET UNITYSDK_OFFSET(0xBCC6440)
#define FAAFDAE29B9D734E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBCC6B50)
#define FAAFDAE29B9D734E_F1820E4EDFC013A2_OFFSET UNITYSDK_OFFSET(0xBCC4320)
#define FAAFDAE29B9D734E_F2700018F6E182DA_OFFSET UNITYSDK_OFFSET(0xBCC3EA0)
#define FAAFDAE29B9D734E_F2A0ED7DF72292AC_OFFSET UNITYSDK_OFFSET(0xBCC5680)
#define FAAFDAE29B9D734E_F4637DEC4EBD774D_OFFSET UNITYSDK_OFFSET(0xBCC50F0)
#define FAAFDAE29B9D734E_FEF5D927F543FEAB_OFFSET UNITYSDK_OFFSET(0xBCC5210)
#define FAAFDAE29B9D734E__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC65E0)

inline static constexpr unsigned int FAAFDAE29B9D734E_TypeDefinitionIndex = 10472;

class FAAFDAE29B9D734E : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* F4D9B5C77D1942C8; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::BD9A91D759258DD7*>*>* FBE6FEF69D4B838B; // 0x18
	::UnityEngine::Sprite* BF7ADC13F81977B6; // 0x20
	::UnityEngine::Material* EEFF52D977C007D9; // 0x28
	::UnityEngine::Transform* BBE642633BCCD547; // 0x30
	::System::Collections::Generic::List_1<::BD9A91D759258DD7*>* F45527DE9BD4F3BC; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>* F00C6568C33FA802; // 0x40
	::System::Object* FCFF475B4C5F8555; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>* EBB2F4AEADF9F8FD; // 0x50
	::UnityEngine::Sprite* EDC036A027A81CB8; // 0x58
	::UnityEngine::Vector2Int AD2B2319867508FB; // 0x60
	::System::Single EF8A8248612DDC28; // 0x68

	::System::Void _ctor(::UnityEngine::GameObject* BC540AF61DCC47B7, ::UnityEngine::GameObject* FD4E6F00FE88E6E2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E__CTOR_OFFSET))(this, BC540AF61DCC47B7, FD4E6F00FE88E6E2);
	}

	::System::Void F2700018F6E182DA(::UnityEngine::Vector2Int F0C4195D45FF4AC5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_F2700018F6E182DA_OFFSET))(this, F0C4195D45FF4AC5);
	}

	::System::Void F1820E4EDFC013A2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_F1820E4EDFC013A2_OFFSET))(this);
	}

	::System::Void A812A432B2EE7FD2(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_A812A432B2EE7FD2_OFFSET))(this, E82EDB15B6C516A7);
	}

	::BD9A91D759258DD7* A2DDDB168878B9DC(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::BD9A91D759258DD7*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_A2DDDB168878B9DC_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::UnityEngine::Material* F2A0ED7DF72292AC(::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>* EA5FCA61FB827CDF, ::System::Int64 A4976DFCF4542F84, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single B1F5523E009FF59F, ::UnityEngine::Sprite* E6FC202C970E78C9)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>*, ::System::Int64, ::UnityEngine::Color, ::System::Single, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_F2A0ED7DF72292AC_OFFSET))(this, EA5FCA61FB827CDF, A4976DFCF4542F84, E82EDB15B6C516A7, B1F5523E009FF59F, E6FC202C970E78C9);
	}

	::FAAFDAE29B9D734E_ED00E3A9FFC69EEF* FEF5D927F543FEAB()
	{
		return ((::FAAFDAE29B9D734E_ED00E3A9FFC69EEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_FEF5D927F543FEAB_OFFSET))(this);
	}

	static ::System::Void A6A8986060BAB479(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Collections::Generic::List_1<::BD9A91D759258DD7*>* E8B66F5C1BEB1AAD, ::UnityEngine::Sprite* E6FC202C970E78C9, ::System::Single BE6B880A8A179B1B, ::UnityEngine::Vector2Int F11D4AEB84CB3FE5, ::System::Single B2218913F400679E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::BD9A91D759258DD7*>*, ::UnityEngine::Sprite*, ::System::Single, ::UnityEngine::Vector2Int, ::System::Single))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_A6A8986060BAB479_OFFSET))(F4EB4AC59F63464E, E8B66F5C1BEB1AAD, E6FC202C970E78C9, BE6B880A8A179B1B, F11D4AEB84CB3FE5, B2218913F400679E);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_E01ABC239F0E88C1_OFFSET))(this);
	}

	static ::System::Int64 F4637DEC4EBD774D(::UnityEngine::Color E82EDB15B6C516A7, ::System::Single B1F5523E009FF59F)
	{
		return ((::System::Int64(*)(::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_F4637DEC4EBD774D_OFFSET))(E82EDB15B6C516A7, B1F5523E009FF59F);
	}
};
