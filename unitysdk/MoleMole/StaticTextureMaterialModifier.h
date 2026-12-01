#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_STATICTEXTUREMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x883B10)
#define MOLEMOLE_STATICTEXTUREMATERIALMODIFIER_IJNEKAEFMLE_OFFSET UNITYSDK_OFFSET(0x883B20)
#define MOLEMOLE_STATICTEXTUREMATERIALMODIFIER_PKABCHKJOBF_OFFSET UNITYSDK_OFFSET(0x883B70)
#define MOLEMOLE_STATICTEXTUREMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x883AE0)

namespace MoleMole
{
	inline static constexpr unsigned int StaticTextureMaterialModifier_TypeDefinitionIndex = 90269;

	struct alignas(8) StaticTextureMaterialModifier
	{
		::System::String* propertyKey; // 0x10
		::System::Boolean enable; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::Texture* value; // 0x20
		::System::Boolean tillingEnable; // 0x28
		::System::Boolean offsetEnable; // 0x29
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 tilling; // 0x2C
		::UnityEngine::Vector2 offset; // 0x34

		::System::Void _ctor(::System::String* MHHECCPBKIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICTEXTUREMATERIALMODIFIER__CTOR_OFFSET))(this, MHHECCPBKIE);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICTEXTUREMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}

		::System::Collections::Generic::List_1<::System::String*>* IJNEKAEFMLE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICTEXTUREMATERIALMODIFIER_IJNEKAEFMLE_OFFSET))(this);
		}

		::System::String* PKABCHKJOBF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICTEXTUREMATERIALMODIFIER_PKABCHKJOBF_OFFSET))(this);
		}
	};
}
