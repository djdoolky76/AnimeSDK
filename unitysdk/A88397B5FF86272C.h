#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A31361E991C8D372;
class A88397B5FF86272C_F3051B9F25170C1B;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A88397B5FF86272C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA69FA20)
#define A88397B5FF86272C_A5D4E09A8F235B9F_OFFSET UNITYSDK_OFFSET(0xA6A0130)
#define A88397B5FF86272C_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xA6A0960)
#define A88397B5FF86272C_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA6A1000)
#define A88397B5FF86272C_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xA69FA30)
#define A88397B5FF86272C_EB2A4A89BF5002DE_OFFSET UNITYSDK_OFFSET(0xA6A02A0)
#define A88397B5FF86272C_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA6A0820)
#define A88397B5FF86272C_F4E471A9B2EAC34A_OFFSET UNITYSDK_OFFSET(0xA69F5F0)
#define A88397B5FF86272C_F95D85849207EF3C_OFFSET UNITYSDK_OFFSET(0xA69F870)
#define A88397B5FF86272C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA6A04F0)
#define A88397B5FF86272C_FD36B7D4431013D7_OFFSET UNITYSDK_OFFSET(0xA6A0BE0)
#define A88397B5FF86272C_FF66165AB2454D1B_OFFSET UNITYSDK_OFFSET(0xA69FF00)
#define A88397B5FF86272C__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A04E0)

inline static constexpr unsigned int A88397B5FF86272C_TypeDefinitionIndex = 25609;

class A88397B5FF86272C : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::List_1<::System::String*>* B578F9313DC92BD1; // 0x58
	::A31361E991C8D372* FA82FB331DBC7427; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* AAADE4010A7742DF; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* B323FF62571B7676; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* AC74F35D16AD8AF2; // 0x78
	::System::Int32 FB6164ABD528277B; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A88397B5FF86272C__CTOR_OFFSET))(this);
	}

	::System::Boolean F4E471A9B2EAC34A(::System::String* F0AEDE923F33A101, ::System::String*& F934293278448C4F, ::A88397B5FF86272C_F3051B9F25170C1B*& A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&, ::A88397B5FF86272C_F3051B9F25170C1B*&))((::PBYTE)hIl2Cpp + A88397B5FF86272C_F4E471A9B2EAC34A_OFFSET))(this, F0AEDE923F33A101, F934293278448C4F, A01AB0D7C9C0C53B);
	}

	::System::Boolean F95D85849207EF3C(::System::String* F0AEDE923F33A101, ::UnityEngine::Vector3& B054E8E6430BB0A7, ::UnityEngine::Quaternion& B23575F9F099912A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + A88397B5FF86272C_F95D85849207EF3C_OFFSET))(this, F0AEDE923F33A101, B054E8E6430BB0A7, B23575F9F099912A);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A88397B5FF86272C_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E9704F0AE7A959E9(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + A88397B5FF86272C_E9704F0AE7A959E9_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::String* A5D4E09A8F235B9F(::System::String* F0AEDE923F33A101)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A88397B5FF86272C_A5D4E09A8F235B9F_OFFSET))(this, F0AEDE923F33A101);
	}

	::System::Void EB2A4A89BF5002DE(::System::String* F0AEDE923F33A101, ::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Quaternion B23575F9F099912A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A88397B5FF86272C_EB2A4A89BF5002DE_OFFSET))(this, F0AEDE923F33A101, B054E8E6430BB0A7, B23575F9F099912A);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A88397B5FF86272C_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::String* FF66165AB2454D1B(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::String*(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + A88397B5FF86272C_FF66165AB2454D1B_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A88397B5FF86272C_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A88397B5FF86272C_A61A16FD006D3180_OFFSET))(this, E137857F053F828C);
	}

	::FB606731043CA770 FD36B7D4431013D7(::System::String* F0AEDE923F33A101, ::System::Boolean& FAB74ADE937D192D)
	{
		return ((::FB606731043CA770(*)(::PVOID, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + A88397B5FF86272C_FD36B7D4431013D7_OFFSET))(this, F0AEDE923F33A101, FAB74ADE937D192D);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A88397B5FF86272C_B733EEAA29E5306F_OFFSET))(this);
	}
};
