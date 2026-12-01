#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKBLPILPGJM;

#define MGECKENCDDC_COMPARE_OFFSET UNITYSDK_OFFSET(0x131F34E0)
#define MGECKENCDDC__CCTOR_OFFSET UNITYSDK_OFFSET(0x131F3850)
#define MGECKENCDDC__CTOR_OFFSET UNITYSDK_OFFSET(0x131F3840)

inline static constexpr unsigned int MGECKENCDDC_TypeDefinitionIndex = 40127;

class MGECKENCDDC : public ::System::Object
{
public:
	static ::MGECKENCDDC** StaticGet_CCEECIOJPNO()
	{
		return (::MGECKENCDDC**)Il2CppClass::FromTypeDefinitionIndex(MGECKENCDDC_TypeDefinitionIndex)->GetStaticField(0x4A980);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGECKENCDDC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGECKENCDDC__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::JKBLPILPGJM* CLNKAKKJGIA, ::JKBLPILPGJM* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::JKBLPILPGJM*, ::JKBLPILPGJM*))((::PBYTE)hIl2Cpp + MGECKENCDDC_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
