#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ABDDF32CA182BE6E_B2094C963A2479EC.h"
#include "unitysdk/UnityEngine/ParticleSystem_MinMaxCurve.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"

namespace Ara { class AraTrail; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class TrailRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class ParticleVfxBakeCache; }
namespace miHoYo::HYG { class SkinMeshBinder; }
namespace miHoYo::HYG { class VfxOffsetPoint; }

#define ABDDF32CA182BE6E_A1FEB9596A54D3AA_OFFSET UNITYSDK_OFFSET(0x8AAC710)
#define ABDDF32CA182BE6E_AA9DB94FB89D1C31_OFFSET UNITYSDK_OFFSET(0x8AAA4A0)
#define ABDDF32CA182BE6E_AD1943B85E400DCE_OFFSET UNITYSDK_OFFSET(0x8AA9C30)
#define ABDDF32CA182BE6E_AD5DE74A42E79129_OFFSET UNITYSDK_OFFSET(0x8AAD680)
#define ABDDF32CA182BE6E_AF61E05A97A0E387_OFFSET UNITYSDK_OFFSET(0x8AAC610)
#define ABDDF32CA182BE6E_B330A85898F10253_OFFSET UNITYSDK_OFFSET(0x8AAA840)
#define ABDDF32CA182BE6E_B3ABF7D22CB251E5_OFFSET UNITYSDK_OFFSET(0x8AAE350)
#define ABDDF32CA182BE6E_B5EA1CCC06754354_OFFSET UNITYSDK_OFFSET(0x8AAF1E0)
#define ABDDF32CA182BE6E_B79871D53C7F87AB_OFFSET UNITYSDK_OFFSET(0x8AAA5D0)
#define ABDDF32CA182BE6E_B8EBC58742AF8EDE_OFFSET UNITYSDK_OFFSET(0x8AABE60)
#define ABDDF32CA182BE6E_B8F97689B64EE367_OFFSET UNITYSDK_OFFSET(0x8AACAA0)
#define ABDDF32CA182BE6E_BDB58C8E4701D94D_OFFSET UNITYSDK_OFFSET(0x8AAEC80)
#define ABDDF32CA182BE6E_BDF3763D8935626F_OFFSET UNITYSDK_OFFSET(0x8AACE20)
#define ABDDF32CA182BE6E_BE88FF02B06A04CA_OFFSET UNITYSDK_OFFSET(0x8AA9E10)
#define ABDDF32CA182BE6E_BEE7DD605EA44FA8_OFFSET UNITYSDK_OFFSET(0x8AAD170)
#define ABDDF32CA182BE6E_BF0FEA4624C3C215_OFFSET UNITYSDK_OFFSET(0x8AABBB0)
#define ABDDF32CA182BE6E_E05B3206246CF2E3_OFFSET UNITYSDK_OFFSET(0x8AAC0B0)
#define ABDDF32CA182BE6E_E8540C66B9ADD1FE_OFFSET UNITYSDK_OFFSET(0x8AA98F0)
#define ABDDF32CA182BE6E_E9DB416295646881_1_OFFSET UNITYSDK_OFFSET(0x8AAF370)
#define ABDDF32CA182BE6E_E9DB416295646881_OFFSET UNITYSDK_OFFSET(0x8AAD0D0)
#define ABDDF32CA182BE6E_EAC7947460B67A4A_OFFSET UNITYSDK_OFFSET(0x8AAE5F0)
#define ABDDF32CA182BE6E_EBEB399B3FF92726_OFFSET UNITYSDK_OFFSET(0x8AABD40)
#define ABDDF32CA182BE6E_ED75B02DDA6F554C_OFFSET UNITYSDK_OFFSET(0x8AA9810)
#define ABDDF32CA182BE6E_EDE1A80D880A0D23_OFFSET UNITYSDK_OFFSET(0x8AAA090)
#define ABDDF32CA182BE6E_F1F928B57F2C302D_OFFSET UNITYSDK_OFFSET(0x8AAC930)
#define ABDDF32CA182BE6E_F384A07872375CFA_OFFSET UNITYSDK_OFFSET(0x8AAEEC0)
#define ABDDF32CA182BE6E_F56E13A13541E249_OFFSET UNITYSDK_OFFSET(0x8AAE850)
#define ABDDF32CA182BE6E_FC56AE1DC1951E0E_OFFSET UNITYSDK_OFFSET(0x8AABAB0)
#define ABDDF32CA182BE6E_FFC005860B85AE85_OFFSET UNITYSDK_OFFSET(0x8AAF130)
#define ABDDF32CA182BE6E__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AA95D0)

inline static constexpr unsigned int ABDDF32CA182BE6E_TypeDefinitionIndex = 20386;

class ABDDF32CA182BE6E : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>** StaticGet_FCC31A42E18E62BC()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7130, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::LineRenderer*>** StaticGet_E594927588A7FDB0()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::LineRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7138, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>** StaticGet_BFD27C5B562BAB81()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Renderer*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7140, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::TrailRenderer*>** StaticGet_A20F6F08BE23431C()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::TrailRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7148, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::ParticleSystemRenderer*>** StaticGet_B66D8B2B850DF237()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::ParticleSystemRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7150, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>** StaticGet_EADDA664C5B2F1C4()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7158, 2);
	}
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_AAEF062F7C010105()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7160, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_EF47A86D56F2AC70()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7168, 2);
	}
	static ::System::Text::StringBuilder** StaticGet_BA866343F118B22F()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7170, 2);
	}
	static ::System::Collections::Generic::List_1<::Ara::AraTrail*>** StaticGet_E6444219A9325ABA()
	{
		return (::System::Collections::Generic::List_1<::Ara::AraTrail*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7178, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>** StaticGet_AC46FC8DFACDA8F1()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(ABDDF32CA182BE6E_TypeDefinitionIndex)->GetStaticField(0x7180, 2);
	}
	// static const ::System::String* E468CF217C84585B; // 0x0
	// static const ::System::Single E95EAFBC948D16F3; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E__CCTOR_OFFSET))();
	}

	static ::System::Void ED75B02DDA6F554C(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Boolean EA22924C70403BEB)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Boolean))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_ED75B02DDA6F554C_OFFSET))(F6B9AE4BB8478CD7, EA22924C70403BEB);
	}

	static ::Il2CppArray<::UnityEngine::ParticleSystem*>* E8540C66B9ADD1FE(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* EEBB6302CE6641F7)
	{
		return ((::Il2CppArray<::UnityEngine::ParticleSystem*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_E8540C66B9ADD1FE_OFFSET))(EEBB6302CE6641F7);
	}

	static ::miHoYo::HYG::ParticleVfxBakeCache* BE88FF02B06A04CA(::UnityEngine::GameObject* BC540AF61DCC47B7)
	{
		return ((::miHoYo::HYG::ParticleVfxBakeCache*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_BE88FF02B06A04CA_OFFSET))(BC540AF61DCC47B7);
	}

	static ::System::Int32 AA9DB94FB89D1C31(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_AA9DB94FB89D1C31_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* B79871D53C7F87AB(::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* FB7E3A88246FD4A5)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_B79871D53C7F87AB_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::String* B330A85898F10253(::UnityEngine::Transform* BC540AF61DCC47B7, ::ABDDF32CA182BE6E_B2094C963A2479EC& B58AD1708E29EBAC)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*, ::ABDDF32CA182BE6E_B2094C963A2479EC&))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_B330A85898F10253_OFFSET))(BC540AF61DCC47B7, B58AD1708E29EBAC);
	}

	static ::System::Boolean AD1943B85E400DCE(::UnityEngine::ParticleSystem* AA654233EBCB16D0)
	{
		return ((::System::Boolean(*)(::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_AD1943B85E400DCE_OFFSET))(AA654233EBCB16D0);
	}

	static ::System::Void AF61E05A97A0E387(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt32 EA22924C70403BEB)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_AF61E05A97A0E387_OFFSET))(F6B9AE4BB8478CD7, EA22924C70403BEB);
	}

	static ::System::String* F1F928B57F2C302D(::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::String* F0AEDE923F33A101)
	{
		return ((::System::String*(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_F1F928B57F2C302D_OFFSET))(BC540AF61DCC47B7, F0AEDE923F33A101);
	}

	static ::System::Single B8F97689B64EE367(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* EEBB6302CE6641F7)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_B8F97689B64EE367_OFFSET))(EEBB6302CE6641F7);
	}

	static ::System::Boolean E9DB416295646881(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* EEBB6302CE6641F7)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_E9DB416295646881_OFFSET))(EEBB6302CE6641F7);
	}

	static ::System::Void FC56AE1DC1951E0E(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 EA22924C70403BEB)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_FC56AE1DC1951E0E_OFFSET))(F6B9AE4BB8478CD7, EA22924C70403BEB);
	}

	static ::System::Void BEE7DD605EA44FA8(::Il2CppArray<::UnityEngine::GameObject*>* B4B27C462AFCD8FA, ::Il2CppArray<::UnityEngine::Renderer*>*& B1061DDD2346B43F, ::Il2CppArray<::System::Byte>*& ECB5F5CB8CDEB7D2)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::GameObject*>*, ::Il2CppArray<::UnityEngine::Renderer*>*&, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_BEE7DD605EA44FA8_OFFSET))(B4B27C462AFCD8FA, B1061DDD2346B43F, ECB5F5CB8CDEB7D2);
	}

	static ::System::Void E05B3206246CF2E3(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Transform* A729875DF9D84702)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_E05B3206246CF2E3_OFFSET))(F6B9AE4BB8478CD7, BC540AF61DCC47B7, A729875DF9D84702);
	}

	static ::System::Void AD5DE74A42E79129(::UnityEngine::GameObject* BC540AF61DCC47B7, ::ABDDF32CA182BE6E_B2094C963A2479EC& B58AD1708E29EBAC, ::System::String* F0AEDE923F33A101)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::ABDDF32CA182BE6E_B2094C963A2479EC&, ::System::String*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_AD5DE74A42E79129_OFFSET))(BC540AF61DCC47B7, B58AD1708E29EBAC, F0AEDE923F33A101);
	}

	static ::System::Boolean BDB58C8E4701D94D(::System::String* F0AEDE923F33A101)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_BDB58C8E4701D94D_OFFSET))(F0AEDE923F33A101);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* F56E13A13541E249(::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* FB7E3A88246FD4A5)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_F56E13A13541E249_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::Void BF0FEA4624C3C215(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Single EA22924C70403BEB)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Single))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_BF0FEA4624C3C215_OFFSET))(F6B9AE4BB8478CD7, EA22924C70403BEB);
	}

	static ::Il2CppArray<::System::Single>* B3ABF7D22CB251E5(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* EEBB6302CE6641F7)
	{
		return ((::Il2CppArray<::System::Single>*(*)(::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_B3ABF7D22CB251E5_OFFSET))(EEBB6302CE6641F7);
	}

	static ::Il2CppArray<::UnityEngine::GameObject*>* EAC7947460B67A4A(::UnityEngine::Transform* BC540AF61DCC47B7)
	{
		return ((::Il2CppArray<::UnityEngine::GameObject*>*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_EAC7947460B67A4A_OFFSET))(BC540AF61DCC47B7);
	}

	static ::System::Void EDE1A80D880A0D23(::UnityEngine::GameObject* BC540AF61DCC47B7, ::miHoYo::HYG::ParticleVfxBakeCache* EA5FCA61FB827CDF, ::System::String* F0AEDE923F33A101)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::miHoYo::HYG::ParticleVfxBakeCache*, ::System::String*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_EDE1A80D880A0D23_OFFSET))(BC540AF61DCC47B7, EA5FCA61FB827CDF, F0AEDE923F33A101);
	}

	static ::System::Boolean FFC005860B85AE85(::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::String*& ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::System::String*&))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_FFC005860B85AE85_OFFSET))(BC540AF61DCC47B7, ABF0A19B81CAB3C5);
	}

	static ::System::String* B5EA1CCC06754354(::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::String* F0AEDE923F33A101)
	{
		return ((::System::String*(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_B5EA1CCC06754354_OFFSET))(BC540AF61DCC47B7, F0AEDE923F33A101);
	}

	static ::System::Boolean E9DB416295646881_1(::UnityEngine::GameObject* BC540AF61DCC47B7)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_E9DB416295646881_1_OFFSET))(BC540AF61DCC47B7);
	}

	static ::System::Void A1FEB9596A54D3AA(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::UnityEngine::Transform* BC540AF61DCC47B7, ::Il2CppArray<::UnityEngine::GameObject*>* B4B27C462AFCD8FA)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_A1FEB9596A54D3AA_OFFSET))(F6B9AE4BB8478CD7, BC540AF61DCC47B7, B4B27C462AFCD8FA);
	}

	static ::System::Void EBEB399B3FF92726(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* A4976DFCF4542F84, ::System::Boolean EA22924C70403BEB, ::System::Boolean B4A7C8BA7EECA1DB)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_EBEB399B3FF92726_OFFSET))(F6B9AE4BB8478CD7, A4976DFCF4542F84, EA22924C70403BEB, B4A7C8BA7EECA1DB);
	}

	static ::System::Void B8EBC58742AF8EDE(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::UnityEngine::Transform* BC540AF61DCC47B7, ::miHoYo::HYG::Entities::BindingPointSelector FF8DCE8D2D6AE950)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_B8EBC58742AF8EDE_OFFSET))(F6B9AE4BB8478CD7, BC540AF61DCC47B7, FF8DCE8D2D6AE950);
	}

	static ::System::Void F384A07872375CFA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_F384A07872375CFA_OFFSET))();
	}

	static ::System::Single BDF3763D8935626F(::UnityEngine::ParticleSystem_MinMaxCurve FF7CBD80374EBF06)
	{
		return ((::System::Single(*)(::UnityEngine::ParticleSystem_MinMaxCurve))((::PBYTE)hIl2Cpp + ABDDF32CA182BE6E_BDF3763D8935626F_OFFSET))(FF7CBD80374EBF06);
	}
};
