#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/ValueType.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_STATICBOOLMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x880BC0)
#define MOLEMOLE_STATICBOOLMATERIALMODIFIER_IJNEKAEFMLE_OFFSET UNITYSDK_OFFSET(0x880C20)
#define MOLEMOLE_STATICBOOLMATERIALMODIFIER_PKABCHKJOBF_OFFSET UNITYSDK_OFFSET(0x880BD0)
#define MOLEMOLE_STATICBOOLMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x74ED40)

namespace MoleMole
{
	inline static constexpr unsigned int StaticBoolMaterialModifier_TypeDefinitionIndex = 46803;

	struct alignas(8) StaticBoolMaterialModifier
	{
		::System::String* propertyKey; // 0x10
		::System::String* keyword; // 0x18
		::System::Boolean enable; // 0x20
		::System::Boolean value; // 0x21

		::System::Void _ctor(::System::String* MHHECCPBKIE, ::System::String* KNILLIAAPII, ::System::Boolean GBKFBFNDLCL, ::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICBOOLMATERIALMODIFIER__CTOR_OFFSET))(this, MHHECCPBKIE, KNILLIAAPII, GBKFBFNDLCL, HNKPIJBBEMN);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICBOOLMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}

		::System::String* PKABCHKJOBF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICBOOLMATERIALMODIFIER_PKABCHKJOBF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* IJNEKAEFMLE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICBOOLMATERIALMODIFIER_IJNEKAEFMLE_OFFSET))(this);
		}
	};
}
