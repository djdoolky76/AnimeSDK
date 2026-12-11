#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A78DA82386B0F151.h"
#include "unitysdk/miHoYo/HYG/Tile/TransformData.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define F4FF7DF97E67BD6A_A067B03A3C0139DD_OFFSET UNITYSDK_OFFSET(0xB165E30)
#define F4FF7DF97E67BD6A_A63FD4EC91A04734_OFFSET UNITYSDK_OFFSET(0xB1663F0)
#define F4FF7DF97E67BD6A_B14834109E03D2FF_OFFSET UNITYSDK_OFFSET(0xB165DB0)
#define F4FF7DF97E67BD6A_B60F8F9E965A79CA_OFFSET UNITYSDK_OFFSET(0xB166B90)
#define F4FF7DF97E67BD6A_B7EB45A2CDCDE221_OFFSET UNITYSDK_OFFSET(0xB166590)
#define F4FF7DF97E67BD6A_BEB4C74F29637CB3_OFFSET UNITYSDK_OFFSET(0xB166610)
#define F4FF7DF97E67BD6A_E82361F84BA71D62_OFFSET UNITYSDK_OFFSET(0xB166400)
#define F4FF7DF97E67BD6A_EC6DF3A61F9DCF8B_OFFSET UNITYSDK_OFFSET(0xB165D80)
#define F4FF7DF97E67BD6A_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xB166AD0)
#define F4FF7DF97E67BD6A_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xB166990)
#define F4FF7DF97E67BD6A_F239A960A36D99F6_OFFSET UNITYSDK_OFFSET(0xB166920)
#define F4FF7DF97E67BD6A_F937F4857C9AD77A_OFFSET UNITYSDK_OFFSET(0xB166410)
#define F4FF7DF97E67BD6A_FE4860252EEFBD5B_OFFSET UNITYSDK_OFFSET(0xB165DC0)
#define F4FF7DF97E67BD6A__CTOR_OFFSET UNITYSDK_OFFSET(0xB1669A0)

inline static constexpr unsigned int F4FF7DF97E67BD6A_TypeDefinitionIndex = 6514;

class F4FF7DF97E67BD6A : public ::A78DA82386B0F151
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* E890DFBB4A6A4452; // 0xA0
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* E4E379884BE0608F; // 0xA8
	::miHoYo::HYG::Tile::TGridCtrl* E7FDCBC511F233E4; // 0xB0
	::miHoYo::HYG::Tile::TransformData BEC1ED211EF88CEA; // 0xB8
	::System::Single B10E3F1C3F86F463; // 0xDC
	::System::Single E7A5F98DF80DC297; // 0xE0

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* E7FDCBC511F233E4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A__CTOR_OFFSET))(this, E7FDCBC511F233E4);
	}

	::miHoYo::HYG::Tile::TransformData EC6DF3A61F9DCF8B()
	{
		return ((::miHoYo::HYG::Tile::TransformData(*)(::PVOID))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_EC6DF3A61F9DCF8B_OFFSET))(this);
	}

	::System::Void B14834109E03D2FF(::miHoYo::HYG::Tile::TVector2Int BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_B14834109E03D2FF_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FE4860252EEFBD5B(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_FE4860252EEFBD5B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A067B03A3C0139DD(::System::String* F6507CBEAF60AA4C, ::miHoYo::HYG::Tile::TVector2Int B53D25818593586A, ::UnityEngine::Material* B81365029BF3C26C, ::miHoYo::HYG::Tile::TransformData A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Material*, ::miHoYo::HYG::Tile::TransformData))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_A067B03A3C0139DD_OFFSET))(this, F6507CBEAF60AA4C, B53D25818593586A, B81365029BF3C26C, A9B543FB0CE9D405);
	}

	::System::Single A63FD4EC91A04734()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_A63FD4EC91A04734_OFFSET))(this);
	}

	::System::Single E82361F84BA71D62()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_E82361F84BA71D62_OFFSET))(this);
	}

	static ::UnityEngine::Material* F937F4857C9AD77A(::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* FBD4C448C2649CAE, ::UnityEngine::Material* F2E359777F90F4A6)
	{
		return ((::UnityEngine::Material*(*)(::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_F937F4857C9AD77A_OFFSET))(FBD4C448C2649CAE, F2E359777F90F4A6);
	}

	::System::Void B7EB45A2CDCDE221(::miHoYo::HYG::Tile::TransformData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TransformData))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_B7EB45A2CDCDE221_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Void BEB4C74F29637CB3(::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* FBD4C448C2649CAE)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_BEB4C74F29637CB3_OFFSET))(FBD4C448C2649CAE);
	}

	::System::Void F239A960A36D99F6(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_F239A960A36D99F6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B60F8F9E965A79CA(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + F4FF7DF97E67BD6A_B60F8F9E965A79CA_OFFSET))(this, B5F9B0D59C9B2BF4);
	}
};
