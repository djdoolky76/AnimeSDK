#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraCutscenes; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_GFIDOKIHIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC1140)

inline static constexpr unsigned int CAOPMBCNGAO_GFIDOKIHIGJ_TypeDefinitionIndex = 80430;

class CAOPMBCNGAO_GFIDOKIHIGJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraCutscenes*>* KGMABFEBLEL; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_GFIDOKIHIGJ__CTOR_OFFSET))(this);
	}
};
