#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHsrTacticsActivity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LGFCOLIELGL_FMLCPABCGNN_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x168FE680)
#define LGFCOLIELGL_FMLCPABCGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x168FE670)

inline static constexpr unsigned int LGFCOLIELGL_FMLCPABCGNN_TypeDefinitionIndex = 50886;

class LGFCOLIELGL_FMLCPABCGNN : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFCOLIELGL_FMLCPABCGNN__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH(::MoleMole::Config::ConfigHsrTacticsActivity* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHsrTacticsActivity*))((::PBYTE)hIl2Cpp + LGFCOLIELGL_FMLCPABCGNN_EPOHBLMEBHH_OFFSET))(this, OOFOCBNMLHG);
	}
};
