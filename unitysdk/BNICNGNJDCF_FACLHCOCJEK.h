#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNICNGNJDCF_FACLHCOCJEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18354960)

inline static constexpr unsigned int BNICNGNJDCF_FACLHCOCJEK_TypeDefinitionIndex = 76808;

class BNICNGNJDCF_FACLHCOCJEK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>** StaticGet_LELLPOALNJJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_FACLHCOCJEK_TypeDefinitionIndex)->GetStaticField(0x3D5B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FACLHCOCJEK__CCTOR_OFFSET))();
	}
};
