#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOAALIDCBCF___C_JNOMOKNFJBA_OFFSET UNITYSDK_OFFSET(0x15199330)
#define AOAALIDCBCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151992E0)
#define AOAALIDCBCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15199320)

inline static constexpr unsigned int AOAALIDCBCF___c_TypeDefinitionIndex = 40756;

class AOAALIDCBCF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AOAALIDCBCF___c_TypeDefinitionIndex)->GetStaticField(0x480C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOAALIDCBCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JNOMOKNFJBA(::System::UInt32 PCFDCCAFEGO, ::System::UInt32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF___C_JNOMOKNFJBA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
