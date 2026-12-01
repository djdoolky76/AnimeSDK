#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/System/Object.h"

#define NHPCKEKLNLF___C_LALLLOFHHGB_OFFSET UNITYSDK_OFFSET(0x1D4A0EA0)
#define NHPCKEKLNLF___C_PFBHPHPPAHO_OFFSET UNITYSDK_OFFSET(0x1D4A0E90)
#define NHPCKEKLNLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D4A0E40)
#define NHPCKEKLNLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4A0E80)

inline static constexpr unsigned int NHPCKEKLNLF___c_TypeDefinitionIndex = 23426;

class NHPCKEKLNLF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHPCKEKLNLF___c_TypeDefinitionIndex)->GetStaticField(0x1D760);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHPCKEKLNLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPCKEKLNLF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PFBHPHPPAHO(::ELMODFPNLEE CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::ELMODFPNLEE))((::PBYTE)hIl2Cpp + NHPCKEKLNLF___C_PFBHPHPPAHO_OFFSET))(this, CLNKAKKJGIA);
	}

	::ELMODFPNLEE LALLLOFHHGB(::System::Int32 CLNKAKKJGIA)
	{
		return ((::ELMODFPNLEE(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHPCKEKLNLF___C_LALLLOFHHGB_OFFSET))(this, CLNKAKKJGIA);
	}
};
