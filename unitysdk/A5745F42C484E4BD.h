#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class SceneSpline; }
namespace miHoYo::HYG::Audio::Config { class SceneSplineSceneData; }

#define A5745F42C484E4BD_A28B959AB9FD6E38_OFFSET UNITYSDK_OFFSET(0xA563BE0)
#define A5745F42C484E4BD_A783CF634BC2C499_OFFSET UNITYSDK_OFFSET(0xA563D90)
#define A5745F42C484E4BD_AAF0C3475AAC9D9D_OFFSET UNITYSDK_OFFSET(0xA564150)
#define A5745F42C484E4BD_AF0034662BF397E5_OFFSET UNITYSDK_OFFSET(0xA563BB0)
#define A5745F42C484E4BD_BD2466C8CC833466_OFFSET UNITYSDK_OFFSET(0xA564670)
#define A5745F42C484E4BD_BE27EB69B2D9379F_OFFSET UNITYSDK_OFFSET(0xA564390)
#define A5745F42C484E4BD_E55470F5B98A1164_OFFSET UNITYSDK_OFFSET(0xA5647D0)
#define A5745F42C484E4BD_F9611D287E4854A7_OFFSET UNITYSDK_OFFSET(0xA564550)
#define A5745F42C484E4BD__CCTOR_OFFSET UNITYSDK_OFFSET(0xA563AB0)

inline static constexpr unsigned int A5745F42C484E4BD_TypeDefinitionIndex = 25290;

class A5745F42C484E4BD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Audio::Config::SceneSplineSceneData*>** StaticGet_F336FB637EB8D1C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Audio::Config::SceneSplineSceneData*>**)Il2CppClass::FromTypeDefinitionIndex(A5745F42C484E4BD_TypeDefinitionIndex)->GetStaticField(0xA4A8, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_A63990C0F636D8C6()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A5745F42C484E4BD_TypeDefinitionIndex)->GetStaticField(0xA4B0, 2);
	}
	// static const ::System::String* B347E10B8E3FCCD6; // 0x0
	// static const ::System::String* BF5AE1F731319073; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5745F42C484E4BD__CCTOR_OFFSET))();
	}

	static ::System::String* AF0034662BF397E5()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + A5745F42C484E4BD_AF0034662BF397E5_OFFSET))();
	}

	static ::System::Boolean A28B959AB9FD6E38(::System::UInt32 B12234F1B0998665, ::System::String* AF861BD530DB4C30, ::miHoYo::HYG::Audio::Config::SceneSpline*& F9BABE32FF859ED8)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::miHoYo::HYG::Audio::Config::SceneSpline*&))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_A28B959AB9FD6E38_OFFSET))(B12234F1B0998665, AF861BD530DB4C30, F9BABE32FF859ED8);
	}

	static ::miHoYo::HYG::Audio::Config::SceneSplineSceneData* AAF0C3475AAC9D9D(::System::UInt32 B12234F1B0998665)
	{
		return ((::miHoYo::HYG::Audio::Config::SceneSplineSceneData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_AAF0C3475AAC9D9D_OFFSET))(B12234F1B0998665);
	}

	static ::System::Void BE27EB69B2D9379F(::System::UInt32 B12234F1B0998665)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_BE27EB69B2D9379F_OFFSET))(B12234F1B0998665);
	}

	static ::miHoYo::HYG::Audio::Config::SceneSplineSceneData* A783CF634BC2C499(::System::UInt32 B12234F1B0998665)
	{
		return ((::miHoYo::HYG::Audio::Config::SceneSplineSceneData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_A783CF634BC2C499_OFFSET))(B12234F1B0998665);
	}

	static ::System::String* BD2466C8CC833466(::System::UInt32 B12234F1B0998665)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_BD2466C8CC833466_OFFSET))(B12234F1B0998665);
	}

	static ::System::Boolean E55470F5B98A1164(::System::UInt32 B12234F1B0998665, ::System::String* AF861BD530DB4C30, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E85F03E480533AF4)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_E55470F5B98A1164_OFFSET))(B12234F1B0998665, AF861BD530DB4C30, E85F03E480533AF4);
	}

	static ::System::String* F9611D287E4854A7(::System::UInt32 B12234F1B0998665)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5745F42C484E4BD_F9611D287E4854A7_OFFSET))(B12234F1B0998665);
	}
};
