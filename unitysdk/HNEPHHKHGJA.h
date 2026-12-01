#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HNEPHHKHGJA_LINOPHHDCPP_OFFSET UNITYSDK_OFFSET(0x1C714C40)
#define HNEPHHKHGJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C714C30)
#define HNEPHHKHGJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C714C20)

inline static constexpr unsigned int HNEPHHKHGJA_TypeDefinitionIndex = 52794;

class HNEPHHKHGJA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_PICADHGBAGH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HNEPHHKHGJA_TypeDefinitionIndex)->GetStaticField(0x11D30);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEPHHKHGJA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNEPHHKHGJA__CCTOR_OFFSET))();
	}

	static ::System::Void LINOPHHDCPP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNEPHHKHGJA_LINOPHHDCPP_OFFSET))();
	}
};
