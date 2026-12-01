#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HADCJGMJOJC;
namespace Foundation { template <typename T1, typename T2> class PriorityQueue_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define KPJEBBFKMAG_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x19751260)
#define KPJEBBFKMAG_COLPJMGJMOG_1_OFFSET UNITYSDK_OFFSET(0x197516D0)
#define KPJEBBFKMAG_COLPJMGJMOG_OFFSET UNITYSDK_OFFSET(0x19751530)
#define KPJEBBFKMAG_ENIMHPOKNLI_OFFSET UNITYSDK_OFFSET(0x19750FE0)
#define KPJEBBFKMAG_FOCEMNGMJGA_OFFSET UNITYSDK_OFFSET(0x19750A80)
#define KPJEBBFKMAG_GMNKMIOIJNJ_OFFSET UNITYSDK_OFFSET(0x19751DF0)
#define KPJEBBFKMAG_HJGIABPPKEI_OFFSET UNITYSDK_OFFSET(0x19751870)
#define KPJEBBFKMAG_HLNHDFEOBMD_OFFSET UNITYSDK_OFFSET(0x19751430)
#define KPJEBBFKMAG_KIMEMCNJBKJ_OFFSET UNITYSDK_OFFSET(0x19750D40)
#define KPJEBBFKMAG_LHKEONEPMDG_OFFSET UNITYSDK_OFFSET(0x1974D480)
#define KPJEBBFKMAG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19751E70)
#define KPJEBBFKMAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1974D250)

inline static constexpr unsigned int KPJEBBFKMAG_TypeDefinitionIndex = 68787;

class KPJEBBFKMAG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::HADCJGMJOJC*>** StaticGet_MBFNCLCEHIM()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::HADCJGMJOJC*>**)Il2CppClass::FromTypeDefinitionIndex(KPJEBBFKMAG_TypeDefinitionIndex)->GetStaticField(0x3B220);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_HGLKAOFFCOP()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KPJEBBFKMAG_TypeDefinitionIndex)->GetStaticField(0x3B228);
	}
	static ::Foundation::PriorityQueue_2<::System::Int32, ::System::Int32>** StaticGet_JFOJLJDAFBL()
	{
		return (::Foundation::PriorityQueue_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KPJEBBFKMAG_TypeDefinitionIndex)->GetStaticField(0x3B230);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HADCJGMJOJC*>** StaticGet_FLGIGELBPGG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HADCJGMJOJC*>**)Il2CppClass::FromTypeDefinitionIndex(KPJEBBFKMAG_TypeDefinitionIndex)->GetStaticField(0x3B238);
	}
	static ::System::UInt32* StaticGet_LMLELGOIMFI()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(KPJEBBFKMAG_TypeDefinitionIndex)->GetStaticField(0xD9A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJEBBFKMAG__CCTOR_OFFSET))();
	}

	static ::System::Single LHKEONEPMDG(::UnityEngine::Collider* NLMKKCNMEPC, ::System::Int32 AGEAAKBMHLL, ::System::Int32 OALNPGJHILD, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::UnityEngine::Collider*, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_LHKEONEPMDG_OFFSET))(NLMKKCNMEPC, AGEAAKBMHLL, OALNPGJHILD, AAAHGNDPJFJ);
	}

	static ::System::Boolean FOCEMNGMJGA(::UnityEngine::Transform* ODBPMNHIEOO, ::UnityEngine::RectTransform* OAPOBOIIOAK, ::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_FOCEMNGMJGA_OFFSET))(ODBPMNHIEOO, OAPOBOIIOAK, LPCGOFLANME);
	}

	static ::System::Boolean KIMEMCNJBKJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_KIMEMCNJBKJ_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Boolean ENIMHPOKNLI(::System::UInt32 GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_ENIMHPOKNLI_OFFSET))(GLOKBHBFPLB);
	}

	static ::System::Boolean CBKLCIHLEOA(::UnityEngine::Renderer* OIFJDOPPMDI, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_CBKLCIHLEOA_OFFSET))(OIFJDOPPMDI, BIOCAHKFBAA);
	}

	static ::System::Boolean HLNHDFEOBMD(::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_HLNHDFEOBMD_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Single COLPJMGJMOG(::System::UInt32 IOFOJBHNMBH, ::System::Int32 AGEAAKBMHLL, ::System::Int32 OALNPGJHILD, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::System::UInt32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_COLPJMGJMOG_OFFSET))(IOFOJBHNMBH, AGEAAKBMHLL, OALNPGJHILD, AAAHGNDPJFJ);
	}

	static ::System::Boolean HJGIABPPKEI(::UnityEngine::Renderer* OIFJDOPPMDI, ::System::UInt32& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::System::UInt32&))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_HJGIABPPKEI_OFFSET))(OIFJDOPPMDI, GLOKBHBFPLB);
	}

	static ::System::Single COLPJMGJMOG_1(::System::Int32 NECFPEDAAPB, ::System::Int32 AGEAAKBMHLL, ::System::Int32 OALNPGJHILD, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KPJEBBFKMAG_COLPJMGJMOG_1_OFFSET))(NECFPEDAAPB, AGEAAKBMHLL, OALNPGJHILD, AAAHGNDPJFJ);
	}

	static ::System::UInt32 GMNKMIOIJNJ()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + KPJEBBFKMAG_GMNKMIOIJNJ_OFFSET))();
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJEBBFKMAG_OCBKAGJIFII_OFFSET))();
	}
};
