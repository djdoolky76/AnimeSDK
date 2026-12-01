#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFEIEADAOLN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFCNIDGLKNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4DD00)

inline static constexpr unsigned int CFCNIDGLKNJ_TypeDefinitionIndex = 56912;

class CFCNIDGLKNJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* KJHIONKPLJI; // 0x10
	::DFEIEADAOLN IJMIHDCFODB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCNIDGLKNJ__CTOR_OFFSET))(this);
	}
};
