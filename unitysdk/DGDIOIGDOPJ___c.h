#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DGDIOIGDOPJ___C_PJKEJJIDPOA_OFFSET UNITYSDK_OFFSET(0x19A10ED0)
#define DGDIOIGDOPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A10E80)
#define DGDIOIGDOPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A10EC0)

inline static constexpr unsigned int DGDIOIGDOPJ___c_TypeDefinitionIndex = 84774;

class DGDIOIGDOPJ___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__3_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DGDIOIGDOPJ___c_TypeDefinitionIndex)->GetStaticField(0x461F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DGDIOIGDOPJ___c_TypeDefinitionIndex)->GetStaticField(0x461F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGDIOIGDOPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ___C__CTOR_OFFSET))(this);
	}

	::System::Void PJKEJJIDPOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ___C_PJKEJJIDPOA_OFFSET))(this);
	}
};
