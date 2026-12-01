#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/ValueType.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x85B360)
#define MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER_IJNEKAEFMLE_OFFSET UNITYSDK_OFFSET(0x85B3C0)
#define MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER_PKABCHKJOBF_OFFSET UNITYSDK_OFFSET(0x85B370)
#define MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x85B2D0)

namespace MoleMole
{
	inline static constexpr unsigned int StaticKeywordFloatMaterialModifier_TypeDefinitionIndex = 79841;

	struct alignas(8) StaticKeywordFloatMaterialModifier
	{
		::System::String* propertyKey; // 0x10
		::System::Boolean enable; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single value; // 0x1C
		::Il2CppArray<::System::String*>* keywords; // 0x20

		::System::Void _ctor(::System::String* MHHECCPBKIE, ::Il2CppArray<::System::String*>* NJIFOCCJGNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER__CTOR_OFFSET))(this, MHHECCPBKIE, NJIFOCCJGNL);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}

		::System::String* PKABCHKJOBF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER_PKABCHKJOBF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* IJNEKAEFMLE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICKEYWORDFLOATMATERIALMODIFIER_IJNEKAEFMLE_OFFSET))(this);
		}
	};
}
