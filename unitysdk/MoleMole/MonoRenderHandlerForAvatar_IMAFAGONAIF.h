#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_MONORENDERHANDLERFORAVATAR_IMAFAGONAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x134795F0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRenderHandlerForAvatar_IMAFAGONAIF_TypeDefinitionIndex = 94367;

	class MonoRenderHandlerForAvatar_IMAFAGONAIF : public ::System::Object
	{
	public:
		::System::String* DAMEDCLEKMK; // 0x10
		::Il2CppArray<::System::Object*>* JIOJGGCNIOH; // 0x18
		::MoleMole::Config::MaterialPropertyType NOMALBFMNAE; // 0x20
		::System::Int32 IKJCLOJMIBH; // 0x24

		::System::Void _ctor(::MoleMole::Config::MaterialPropertyType NOMALBFMNAE, ::System::String* DAMEDCLEKMK, ::System::Int32 NJEPBLGKOHH, ::Il2CppArray<::System::Object*>* JIOJGGCNIOH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLERFORAVATAR_IMAFAGONAIF__CTOR_OFFSET))(this, NOMALBFMNAE, DAMEDCLEKMK, NJEPBLGKOHH, JIOJGGCNIOH);
		}
	};
}
