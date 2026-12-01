#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DAIOPBANLIE_NLHLEJIMMCM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD6570)

inline static constexpr unsigned int DAIOPBANLIE_NLHLEJIMMCM_TypeDefinitionIndex = 80078;

class DAIOPBANLIE_NLHLEJIMMCM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* FBICPHFMMCK; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>* PPFNGPHNPPO; // 0x18
	::System::String* JNJMCAKHKIJ; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* JMELCDPJKBB; // 0x28
	::System::Boolean ICKMIPOAFLE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_NLHLEJIMMCM__CTOR_OFFSET))(this);
	}
};
