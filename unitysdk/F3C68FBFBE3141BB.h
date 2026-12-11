#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AA7E0625B03DC706.h"

class F3C68FBFBE3141BB_AF8DB7ABD7BD279F;

#define F3C68FBFBE3141BB__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1FF190)
#define F3C68FBFBE3141BB__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FF180)

inline static constexpr unsigned int F3C68FBFBE3141BB_TypeDefinitionIndex = 11968;

class F3C68FBFBE3141BB : public ::AA7E0625B03DC706
{
public:
	static ::F3C68FBFBE3141BB_AF8DB7ABD7BD279F** StaticGet_FABAFC84CD9B73B0()
	{
		return (::F3C68FBFBE3141BB_AF8DB7ABD7BD279F**)Il2CppClass::FromTypeDefinitionIndex(F3C68FBFBE3141BB_TypeDefinitionIndex)->GetStaticField(0xA048, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3C68FBFBE3141BB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3C68FBFBE3141BB__CCTOR_OFFSET))();
	}
};
