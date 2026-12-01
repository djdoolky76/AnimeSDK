#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CODCMHOKHIF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIILENINLEO__CTOR_OFFSET UNITYSDK_OFFSET(0x12D9C6E0)

inline static constexpr unsigned int GIILENINLEO_TypeDefinitionIndex = 96353;

class GIILENINLEO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CODCMHOKHIF*>* MLFIINBHMHH; // 0x10
	::System::Int32 JIFOCOFFLAH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIILENINLEO__CTOR_OFFSET))(this);
	}
};
