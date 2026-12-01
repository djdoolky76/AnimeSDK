#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/ValueType.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_STATICFLOATMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x88C9B0)
#define MOLEMOLE_STATICFLOATMATERIALMODIFIER_IJNEKAEFMLE_OFFSET UNITYSDK_OFFSET(0x88CA10)
#define MOLEMOLE_STATICFLOATMATERIALMODIFIER_PKABCHKJOBF_OFFSET UNITYSDK_OFFSET(0x88C9C0)
#define MOLEMOLE_STATICFLOATMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x88C990)

namespace MoleMole
{
	inline static constexpr unsigned int StaticFloatMaterialModifier_TypeDefinitionIndex = 71711;

	struct alignas(8) StaticFloatMaterialModifier
	{
		::System::String* propertyKey; // 0x10
		::System::Boolean enable; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single value; // 0x1C
		::System::Single weight; // 0x20
		::System::Single targetVal; // 0x24
		::System::Single curveVal; // 0x28

		::System::Void _ctor(::System::String* MHHECCPBKIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICFLOATMATERIALMODIFIER__CTOR_OFFSET))(this, MHHECCPBKIE);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICFLOATMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}

		::System::String* PKABCHKJOBF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICFLOATMATERIALMODIFIER_PKABCHKJOBF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* IJNEKAEFMLE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICFLOATMATERIALMODIFIER_IJNEKAEFMLE_OFFSET))(this);
		}
	};
}
