#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System::Reflection { class FieldInfo; }

#define BD87DCE3192E50FD_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x145CB350)
#define BD87DCE3192E50FD__CTOR_OFFSET UNITYSDK_OFFSET(0x1455C620)

inline static constexpr unsigned int BD87DCE3192E50FD_TypeDefinitionIndex = 55175;

class BD87DCE3192E50FD : public ::FEA496B0CE9A1169
{
public:
	::System::Reflection::FieldInfo* EA6F9F59B423E35A; // 0x10

	::System::Void _ctor(::System::Reflection::FieldInfo* AFE21B5EA2CE9E97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + BD87DCE3192E50FD__CTOR_OFFSET))(this, AFE21B5EA2CE9E97);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD87DCE3192E50FD_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
