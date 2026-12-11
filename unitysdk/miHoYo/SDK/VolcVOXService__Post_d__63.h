#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8487C40)
#define MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8487D00)
#define MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8487D40)
#define MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x8487D10)
#define MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8487C30)
#define MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63__CTOR_OFFSET UNITYSDK_OFFSET(0x8485630)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__Post_d__63_TypeDefinitionIndex = 46585;

	class VolcVOXService__Post_d__63 : public ::System::Object
	{
	public:
		::System::String* strUrl; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* completeCallback; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* headers; // 0x28
		::System::String* strBody; // 0x30
		::System::Action* timeoutCallback; // 0x38
		::System::Single nTimeoutSeconds; // 0x40
		::System::Int32 nRetryCount; // 0x44
		::System::Int32 __1__state; // 0x48

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__POST_D__63_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
