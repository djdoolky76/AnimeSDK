#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace TMPro { class TMP_TextInfo; }

#define TMPRO_TMP_TEXT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F828F0)
#define TMPRO_TMP_TEXT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F82910)
#define TMPRO_TMP_TEXT___C___CTOR_B__639_0_OFFSET UNITYSDK_OFFSET(0x14F82920)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Text___c_TypeDefinitionIndex = 55669;

	class TMP_Text___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TMP_Text___c_TypeDefinitionIndex)->GetStaticField(0x2A0A8, 2);
		}
		static ::System::Action_1<::TMPro::TMP_TextInfo*>** StaticGet___9__639_0()
		{
			return (::System::Action_1<::TMPro::TMP_TextInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TMP_Text___c_TypeDefinitionIndex)->GetStaticField(0x2A0B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXT___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__639_0(::TMPro::TMP_TextInfo* F45D1794575C9AE0)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXT___C___CTOR_B__639_0_OFFSET))(this, F45D1794575C9AE0);
		}
	};
}
