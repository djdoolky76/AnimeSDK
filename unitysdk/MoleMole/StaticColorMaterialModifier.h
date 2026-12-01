#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_STATICCOLORMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x880D60)
#define MOLEMOLE_STATICCOLORMATERIALMODIFIER_IJNEKAEFMLE_OFFSET UNITYSDK_OFFSET(0x880DC0)
#define MOLEMOLE_STATICCOLORMATERIALMODIFIER_PKABCHKJOBF_OFFSET UNITYSDK_OFFSET(0x880D70)
#define MOLEMOLE_STATICCOLORMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x880D30)

namespace MoleMole
{
	inline static constexpr unsigned int StaticColorMaterialModifier_TypeDefinitionIndex = 65606;

	struct alignas(8) StaticColorMaterialModifier
	{
		::System::String* propertyKey; // 0x10
		::System::Boolean enable; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Color value; // 0x1C
		::System::Single weight; // 0x2C
		::UnityEngine::Color targetVal; // 0x30
		::System::Single curveVal; // 0x40

		::System::Void _ctor(::System::String* MHHECCPBKIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICCOLORMATERIALMODIFIER__CTOR_OFFSET))(this, MHHECCPBKIE);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICCOLORMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}

		::System::String* PKABCHKJOBF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICCOLORMATERIALMODIFIER_PKABCHKJOBF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* IJNEKAEFMLE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICCOLORMATERIALMODIFIER_IJNEKAEFMLE_OFFSET))(this);
		}
	};
}
