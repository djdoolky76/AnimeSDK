#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AA7E0625B03DC706.h"

class FE346185EFA0BBA5_F286717A1E8F1529;

#define FE346185EFA0BBA5__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6EDC80)
#define FE346185EFA0BBA5__CTOR_OFFSET UNITYSDK_OFFSET(0xA6EDC70)

inline static constexpr unsigned int FE346185EFA0BBA5_TypeDefinitionIndex = 25764;

class FE346185EFA0BBA5 : public ::AA7E0625B03DC706
{
public:
	static ::FE346185EFA0BBA5_F286717A1E8F1529** StaticGet_FABAFC84CD9B73B0()
	{
		return (::FE346185EFA0BBA5_F286717A1E8F1529**)Il2CppClass::FromTypeDefinitionIndex(FE346185EFA0BBA5_TypeDefinitionIndex)->GetStaticField(0xA778, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE346185EFA0BBA5__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE346185EFA0BBA5__CCTOR_OFFSET))();
	}
};
