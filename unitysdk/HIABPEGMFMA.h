#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HIABPEGMFMA__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFFB7E0)

inline static constexpr unsigned int HIABPEGMFMA_TypeDefinitionIndex = 93702;

class HIABPEGMFMA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FMNOIHLMNAH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HIABPEGMFMA_TypeDefinitionIndex)->GetStaticField(0x3DF50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIABPEGMFMA__CCTOR_OFFSET))();
	}
};
