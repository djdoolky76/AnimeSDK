#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraZooms; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_PNGOEEFGGJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1679ABA0)

inline static constexpr unsigned int CAOPMBCNGAO_PNGOEEFGGJK_TypeDefinitionIndex = 80426;

class CAOPMBCNGAO_PNGOEEFGGJK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraZooms*>* ENKFANFFLAB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_PNGOEEFGGJK__CTOR_OFFSET))(this);
	}
};
