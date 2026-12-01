#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DPAMOFKDPNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x161DCA60)

inline static constexpr unsigned int DPAMOFKDPNA_TypeDefinitionIndex = 78086;

class DPAMOFKDPNA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOGHMPFBKBN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DPAMOFKDPNA_TypeDefinitionIndex)->GetStaticField(0x4F040);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPAMOFKDPNA__CCTOR_OFFSET))();
	}
};
