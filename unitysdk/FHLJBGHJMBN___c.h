#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FHLJBGHJMBN___C_KFEAAOOMLNM_OFFSET UNITYSDK_OFFSET(0x16CB55B0)
#define FHLJBGHJMBN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CB5560)
#define FHLJBGHJMBN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB55A0)

inline static constexpr unsigned int FHLJBGHJMBN___c_TypeDefinitionIndex = 46657;

class FHLJBGHJMBN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHLJBGHJMBN___c_TypeDefinitionIndex)->GetStaticField(0x33550);
	}
	static ::System::Func_1<::System::UInt32>** StaticGet___9__31_0()
	{
		return (::System::Func_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FHLJBGHJMBN___c_TypeDefinitionIndex)->GetStaticField(0x33558);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHLJBGHJMBN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLJBGHJMBN___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 KFEAAOOMLNM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLJBGHJMBN___C_KFEAAOOMLNM_OFFSET))(this);
	}
};
