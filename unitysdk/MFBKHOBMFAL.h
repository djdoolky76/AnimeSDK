#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MFBKHOBMFAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A6A050)

inline static constexpr unsigned int MFBKHOBMFAL_TypeDefinitionIndex = 96316;

class MFBKHOBMFAL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AOBCLAMEIGP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MFBKHOBMFAL_TypeDefinitionIndex)->GetStaticField(0x3B680);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFBKHOBMFAL__CCTOR_OFFSET))();
	}
};
