#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraScreenOffsetDatas; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_FIEHKPEJCLA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F46640)

inline static constexpr unsigned int CAOPMBCNGAO_FIEHKPEJCLA_TypeDefinitionIndex = 80422;

class CAOPMBCNGAO_FIEHKPEJCLA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraScreenOffsetDatas*>* CCIOGLEFPPA; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_FIEHKPEJCLA__CTOR_OFFSET))(this);
	}
};
