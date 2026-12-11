#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_FastCallSpecific_2_TypeDefinitionIndex = 46207;

	template <typename T1, typename T2>
	class NetSerializer_FastCallSpecific_2
	{
	public:
		::System::Func_2<::System::Object*, ::System::Object*>* Getter; // 0x0
		::System::Action_2<::System::Object*, ::System::Object*>* Setter; // 0x0
		::System::Func_2<::System::Object*, ::Il2CppArray<::System::Object*>*>* GetterArr; // 0x0
		::System::Action_2<::System::Object*, ::Il2CppArray<::System::Object*>*>* SetterArr; // 0x0
		::System::Func_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>* GetterList; // 0x0
		::System::Action_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>* SetterList; // 0x0
	};
}
