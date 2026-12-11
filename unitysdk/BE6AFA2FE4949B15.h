#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BD87DCE3192E50FD.h"

class BBF2011B6F3F80AB;
namespace System { class String; }
namespace System::Reflection { class FieldInfo; }

#define BE6AFA2FE4949B15_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x1456FA90)
#define BE6AFA2FE4949B15_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x1456FB70)
#define BE6AFA2FE4949B15_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x1456FB60)
#define BE6AFA2FE4949B15__CTOR_OFFSET UNITYSDK_OFFSET(0x1456FB50)

inline static constexpr unsigned int BE6AFA2FE4949B15_TypeDefinitionIndex = 54794;

class BE6AFA2FE4949B15 : public ::BD87DCE3192E50FD
{
public:
	::System::Void _ctor(::System::Reflection::FieldInfo* AFE21B5EA2CE9E97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + BE6AFA2FE4949B15__CTOR_OFFSET))(this, AFE21B5EA2CE9E97);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + BE6AFA2FE4949B15_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BE6AFA2FE4949B15_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE6AFA2FE4949B15_B0E40682D40B51C8_OFFSET))(this);
	}
};
