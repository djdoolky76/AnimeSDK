#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/ValueType.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }

#define MOLEMOLE_STATICKEYWORDMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x882B20)
#define MOLEMOLE_STATICKEYWORDMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x882B10)

namespace MoleMole
{
	inline static constexpr unsigned int StaticKeywordMaterialModifier_TypeDefinitionIndex = 69978;

	struct alignas(8) StaticKeywordMaterialModifier
	{
		::System::String* keyword; // 0x10
		::System::Boolean enable; // 0x18
		::System::Boolean value; // 0x19

		::System::Void _ctor(::System::String* KNILLIAAPII)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICKEYWORDMATERIALMODIFIER__CTOR_OFFSET))(this, KNILLIAAPII);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICKEYWORDMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}
	};
}
