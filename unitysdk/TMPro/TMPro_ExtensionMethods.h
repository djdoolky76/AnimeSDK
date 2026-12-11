#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TMPRO_TMPRO_EXTENSIONMETHODS_ARRAYTOSTRING_OFFSET UNITYSDK_OFFSET(0x14F9EA00)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_1_OFFSET UNITYSDK_OFFSET(0x14F9ECC0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET UNITYSDK_OFFSET(0x14F9ECB0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_1_OFFSET UNITYSDK_OFFSET(0x14F9E710)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_2_OFFSET UNITYSDK_OFFSET(0x14F9E780)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_3_OFFSET UNITYSDK_OFFSET(0x14F9EDA0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET UNITYSDK_OFFSET(0x14F9E6D0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14F9EB90)
#define TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET UNITYSDK_OFFSET(0x14F9E920)
#define TMPRO_TMPRO_EXTENSIONMETHODS_MINALPHA_OFFSET UNITYSDK_OFFSET(0x14F9ECF0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14F9EA80)
#define TMPRO_TMPRO_EXTENSIONMETHODS_TINT_1_OFFSET UNITYSDK_OFFSET(0x14F9E810)
#define TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET UNITYSDK_OFFSET(0x14F9E5F0)
#define TMPRO_TMPRO_EXTENSIONMETHODS_TOINTARRAY_OFFSET UNITYSDK_OFFSET(0x14F9ED20)
#define TMPRO_TMPRO_EXTENSIONMETHODS_UINTTOSTRING_OFFSET UNITYSDK_OFFSET(0x14F98660)

namespace TMPro
{
	inline static constexpr unsigned int TMPro_ExtensionMethods_TypeDefinitionIndex = 55720;

	class TMPro_ExtensionMethods : public ::System::Object
	{
	public:
		static ::UnityEngine::Color32 Tint(::UnityEngine::Color32 F462F3258057AC42, ::System::Single B1BD931303BBAA6F)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color32, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_TINT_OFFSET))(F462F3258057AC42, B1BD931303BBAA6F);
		}

		static ::System::Boolean Compare(::UnityEngine::Color BF834F5665C88EA2, ::UnityEngine::Color E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean Compare_1(::UnityEngine::Vector3 A718FDDE4D3BD62B, ::UnityEngine::Vector3 B252C70A3367EFB3, ::System::Int32 E5A2D0814DCE83A0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_1_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3, E5A2D0814DCE83A0);
		}

		static ::System::Boolean Compare_2(::UnityEngine::Quaternion ABCD2DF6CF578BDE, ::UnityEngine::Quaternion B3E2D13F2C64E749, ::System::Int32 E5A2D0814DCE83A0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_2_OFFSET))(ABCD2DF6CF578BDE, B3E2D13F2C64E749, E5A2D0814DCE83A0);
		}

		static ::UnityEngine::Color32 Tint_1(::UnityEngine::Color32 F462F3258057AC42, ::UnityEngine::Color32 FC0F5E5C5A7EE448)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_TINT_1_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		static ::System::String* IntToString(::Il2CppArray<::System::Int32>* AB9A645BCB7D1540)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_OFFSET))(AB9A645BCB7D1540);
		}

		static ::System::String* ArrayToString(::Il2CppArray<::System::Char>* E301D22FEF806267)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_ARRAYTOSTRING_OFFSET))(E301D22FEF806267);
		}

		static ::UnityEngine::Color32 Multiply(::UnityEngine::Color32 F462F3258057AC42, ::UnityEngine::Color32 FC0F5E5C5A7EE448)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_MULTIPLY_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		static ::System::String* IntToString_1(::Il2CppArray<::System::Int32>* AB9A645BCB7D1540, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_INTTOSTRING_1_OFFSET))(AB9A645BCB7D1540, BE821AEA28752116, A766843D968F3F74);
		}

		static ::System::Boolean CompareRGB(::UnityEngine::Color32 BF834F5665C88EA2, ::UnityEngine::Color32 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean CompareRGB_1(::UnityEngine::Color BF834F5665C88EA2, ::UnityEngine::Color E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARERGB_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Color MinAlpha(::UnityEngine::Color F462F3258057AC42, ::UnityEngine::Color FC0F5E5C5A7EE448)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_MINALPHA_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		static ::Il2CppArray<::System::Int32>* ToIntArray(::System::String* A2844BA7B3ADC246)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_TOINTARRAY_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Boolean Compare_3(::UnityEngine::Color32 BF834F5665C88EA2, ::UnityEngine::Color32 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_COMPARE_3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::String* UintToString(::System::Collections::Generic::List_1<::System::UInt32>* AB9A645BCB7D1540)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + TMPRO_TMPRO_EXTENSIONMETHODS_UINTTOSTRING_OFFSET))(AB9A645BCB7D1540);
		}
	};
}
