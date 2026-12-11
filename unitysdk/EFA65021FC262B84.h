#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EFA65021FC262B84_B8738B13559580F1_OFFSET UNITYSDK_OFFSET(0x85387F0)
#define EFA65021FC262B84_E80100873235AE3D_OFFSET UNITYSDK_OFFSET(0x8538820)
#define EFA65021FC262B84_EDE1A80D880A0D23_OFFSET UNITYSDK_OFFSET(0x85387E0)
#define EFA65021FC262B84__CCTOR_OFFSET UNITYSDK_OFFSET(0x8538830)

inline static constexpr unsigned int EFA65021FC262B84_TypeDefinitionIndex = 47046;

class EFA65021FC262B84 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B870FD687AF10A9F()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EFA65021FC262B84_TypeDefinitionIndex)->GetStaticField(0x79C, 1);
	}
	static ::System::Boolean* StaticGet_A4A586351250AD15()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EFA65021FC262B84_TypeDefinitionIndex)->GetStaticField(0x7A0, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFA65021FC262B84__CCTOR_OFFSET))();
	}

	static ::System::Void EDE1A80D880A0D23()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFA65021FC262B84_EDE1A80D880A0D23_OFFSET))();
	}

	static ::System::Void B8738B13559580F1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFA65021FC262B84_B8738B13559580F1_OFFSET))();
	}

	static ::System::Void E80100873235AE3D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFA65021FC262B84_E80100873235AE3D_OFFSET))();
	}
};
