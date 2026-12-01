#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLockTargets; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMOJHGBMLNC_BMOKHAJIDBB__CTOR_OFFSET UNITYSDK_OFFSET(0x183A75C0)

inline static constexpr unsigned int KMOJHGBMLNC_BMOKHAJIDBB_TypeDefinitionIndex = 65233;

class KMOJHGBMLNC_BMOKHAJIDBB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLockTargets*>* OLKGNBGFODF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_BMOKHAJIDBB__CTOR_OFFSET))(this);
	}
};
