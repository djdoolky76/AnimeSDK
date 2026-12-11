#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SyncWorldIncidentRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B973D0ACCD8460_EF35EC462E0485D7_BD9CD1CEDF2FC382_OFFSET UNITYSDK_OFFSET(0xBE8C4D0)
#define A0B973D0ACCD8460_EF35EC462E0485D7__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8AD70)

inline static constexpr unsigned int A0B973D0ACCD8460_EF35EC462E0485D7_TypeDefinitionIndex = 10992;

class A0B973D0ACCD8460_EF35EC462E0485D7 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EF35EC462E0485D7__CTOR_OFFSET))(this);
	}

	::System::Void BD9CD1CEDF2FC382(::Proto::SyncWorldIncidentRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentRsp*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EF35EC462E0485D7_BD9CD1CEDF2FC382_OFFSET))(this, B211F7802949BF11);
	}
};
