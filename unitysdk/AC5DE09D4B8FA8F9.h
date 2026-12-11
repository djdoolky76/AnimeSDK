#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A7FCE3AF22A07859.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasChannels.h"

namespace System { class String; }

#define AC5DE09D4B8FA8F9_B02200969892905C_OFFSET UNITYSDK_OFFSET(0xBAEFC00)
#define AC5DE09D4B8FA8F9__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAEF930)

inline static constexpr unsigned int AC5DE09D4B8FA8F9_TypeDefinitionIndex = 9885;

class AC5DE09D4B8FA8F9 : public ::System::Object
{
public:
	static ::Il2CppArray<::A7FCE3AF22A07859>** StaticGet_FBAA7471948208B1()
	{
		return (::Il2CppArray<::A7FCE3AF22A07859>**)Il2CppClass::FromTypeDefinitionIndex(AC5DE09D4B8FA8F9_TypeDefinitionIndex)->GetStaticField(0xCEC8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC5DE09D4B8FA8F9__CCTOR_OFFSET))();
	}

	static ::System::String* B02200969892905C(::miHoYo::HYG::EntityAtlasChannels ABE30D9F427B44E5)
	{
		return ((::System::String*(*)(::miHoYo::HYG::EntityAtlasChannels))((::PBYTE)hIl2Cpp + AC5DE09D4B8FA8F9_B02200969892905C_OFFSET))(ABE30D9F427B44E5);
	}
};
