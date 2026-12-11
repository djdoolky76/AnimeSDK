#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace TMPro { class TMP_FontAsset; }
namespace TMPro { class TMP_SpriteAsset; }
namespace UnityEngine { class Material; }

#define TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_1_OFFSET UNITYSDK_OFFSET(0x14F27940)
#define TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET UNITYSDK_OFFSET(0x14F27650)
#define TMPRO_MATERIALREFERENCE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14F27430)
#define TMPRO_MATERIALREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F27CE0)

namespace TMPro
{
	inline static constexpr unsigned int MaterialReference_TypeDefinitionIndex = 55609;

	struct alignas(8) MaterialReference
	{
		::System::Int32 index; // 0x10
		::System::Byte _padding0[0x4];
		::TMPro::TMP_FontAsset* fontAsset; // 0x18
		::TMPro::TMP_SpriteAsset* spriteAsset; // 0x20
		::UnityEngine::Material* material; // 0x28
		::System::Boolean isDefaultMaterial; // 0x30
		::System::Boolean isFallbackMaterial; // 0x31
		::System::Byte _padding1[0x6];
		::UnityEngine::Material* fallbackMaterial; // 0x38
		::System::Single padding; // 0x40
		::System::Int32 referenceCount; // 0x44

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::TMPro::TMP_FontAsset* BBDB337DA3C81BD8, ::TMPro::TMP_SpriteAsset* B94942754777728C, ::UnityEngine::Material* B81365029BF3C26C, ::System::Single FE4BFAE9C9B75F03)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::TMPro::TMP_FontAsset*, ::TMPro::TMP_SpriteAsset*, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_MATERIALREFERENCE__CTOR_OFFSET))(this, A49D34EC4D431153, BBDB337DA3C81BD8, B94942754777728C, B81365029BF3C26C, FE4BFAE9C9B75F03);
		}

		/*
		static ::System::Boolean Contains(::Il2CppArray<::TMPro::MaterialReference>* E5E080250B203453, ::TMPro::TMP_FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::TMPro::MaterialReference>*, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + TMPRO_MATERIALREFERENCE_CONTAINS_OFFSET))(E5E080250B203453, BBDB337DA3C81BD8);
		}
		*/

		/*
		static ::System::Int32 AddMaterialReference(::UnityEngine::Material* B81365029BF3C26C, ::TMPro::TMP_SpriteAsset* B94942754777728C, ::Il2CppArray<::TMPro::MaterialReference>*& E5E080250B203453, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* B8995D4E029183D3)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::TMPro::TMP_SpriteAsset*, ::Il2CppArray<::TMPro::MaterialReference>*&, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET))(B81365029BF3C26C, B94942754777728C, E5E080250B203453, B8995D4E029183D3);
		}
		*/

		/*
		static ::System::Int32 AddMaterialReference_1(::UnityEngine::Material* B81365029BF3C26C, ::TMPro::TMP_FontAsset* BBDB337DA3C81BD8, ::Il2CppArray<::TMPro::MaterialReference>*& E5E080250B203453, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* B8995D4E029183D3)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::TMPro::TMP_FontAsset*, ::Il2CppArray<::TMPro::MaterialReference>*&, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_1_OFFSET))(B81365029BF3C26C, BBDB337DA3C81BD8, E5E080250B203453, B8995D4E029183D3);
		}
		*/
	};
}
