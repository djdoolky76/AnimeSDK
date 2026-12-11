#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_E15F52F2E0E06E93_F7E80A3343E87DC7_OFFSET UNITYSDK_OFFSET(0xA186E60)
#define CHATDATA_E15F52F2E0E06E93__CTOR_OFFSET UNITYSDK_OFFSET(0xA17F5E0)

inline static constexpr unsigned int ChatData_E15F52F2E0E06E93_TypeDefinitionIndex = 24000;

class ChatData_E15F52F2E0E06E93 : public ::System::Object
{
public:
	::System::String* FF83ADF8264D02DB; // 0x10
	::System::String* B38C99CC477B471F; // 0x18
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_E15F52F2E0E06E93__CTOR_OFFSET))(this);
	}

	::System::Void F7E80A3343E87DC7(::System::String* A19F688124E3D7C2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_E15F52F2E0E06E93_F7E80A3343E87DC7_OFFSET))(this, A19F688124E3D7C2);
	}
};
