#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraStretchs; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_HFMKINFJDDL__CTOR_OFFSET UNITYSDK_OFFSET(0x13936FF0)

inline static constexpr unsigned int CAOPMBCNGAO_HFMKINFJDDL_TypeDefinitionIndex = 80437;

class CAOPMBCNGAO_HFMKINFJDDL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraStretchs*>* IMFKEIHJAHJ; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_HFMKINFJDDL__CTOR_OFFSET))(this);
	}
};
