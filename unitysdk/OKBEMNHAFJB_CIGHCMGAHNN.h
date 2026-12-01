#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AnimationCurveLibrary; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKBEMNHAFJB_CIGHCMGAHNN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1957EC10)
#define OKBEMNHAFJB_CIGHCMGAHNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1957EC00)

inline static constexpr unsigned int OKBEMNHAFJB_CIGHCMGAHNN_TypeDefinitionIndex = 66139;

class OKBEMNHAFJB_CIGHCMGAHNN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::AnimationCurveLibrary*>* MKADOJPONHO; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Action_1<::MoleMole::Config::AnimationCurveLibrary*>* KDIGOLHHNFB; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_CIGHCMGAHNN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::AnimationCurveLibrary* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimationCurveLibrary*))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_CIGHCMGAHNN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
