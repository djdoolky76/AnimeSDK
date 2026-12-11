#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xA834620)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA8347E0)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA834820)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xA8347F0)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA834610)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13__CTOR_OFFSET UNITYSDK_OFFSET(0xA833350)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExchangeCdkeyEntry__RequestExchangeCdkey_d__13_TypeDefinitionIndex = 3185;

	class ExchangeCdkeyEntry__RequestExchangeCdkey_d__13 : public ::System::Object
	{
	public:
		::System::String* code; // 0x10
		::System::Object* __2__current; // 0x18
		::System::String* requestUrl; // 0x20
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__REQUESTEXCHANGECDKEY_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
