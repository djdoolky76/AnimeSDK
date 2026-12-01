#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigLanguageVideo; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCLNDBEDENG_CKFIIDJMFFN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x160CD5B0)
#define JCLNDBEDENG_CKFIIDJMFFN__CTOR_OFFSET UNITYSDK_OFFSET(0x160CD5A0)

inline static constexpr unsigned int JCLNDBEDENG_CKFIIDJMFFN_TypeDefinitionIndex = 43580;

class JCLNDBEDENG_CKFIIDJMFFN : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::ConfigLanguageVideo*>* KDIGOLHHNFB; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ConfigLanguageVideo*>* MKADOJPONHO; // 0x18
	::System::Action* CJOMFDLAFLI; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLNDBEDENG_CKFIIDJMFFN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigLanguageVideo* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLanguageVideo*))((::PBYTE)hIl2Cpp + JCLNDBEDENG_CKFIIDJMFFN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
