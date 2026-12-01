#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EAJKCMCPHFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AEA0A50)

inline static constexpr unsigned int EAJKCMCPHFH_TypeDefinitionIndex = 75428;

class EAJKCMCPHFH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HDOFNIPEGDI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EAJKCMCPHFH_TypeDefinitionIndex)->GetStaticField(0x53E80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAJKCMCPHFH__CCTOR_OFFSET))();
	}
};
