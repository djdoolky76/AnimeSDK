#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntitySharedAnimEvents; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGJCCGKHPEO_EIEFCKIAINL__CTOR_OFFSET UNITYSDK_OFFSET(0x161AFB00)

inline static constexpr unsigned int NGJCCGKHPEO_EIEFCKIAINL_TypeDefinitionIndex = 90033;

class NGJCCGKHPEO_EIEFCKIAINL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntitySharedAnimEvents*>* PKILBMAKBNG; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_EIEFCKIAINL__CTOR_OFFSET))(this);
	}
};
