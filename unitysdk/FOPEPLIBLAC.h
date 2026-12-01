#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOPEPLIBLAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CFE520)

inline static constexpr unsigned int FOPEPLIBLAC_TypeDefinitionIndex = 50097;

class FOPEPLIBLAC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OHJEPKKPBLD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FOPEPLIBLAC_TypeDefinitionIndex)->GetStaticField(0x40FD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOPEPLIBLAC__CCTOR_OFFSET))();
	}
};
