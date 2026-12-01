#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAGKOCJBDOC.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
namespace System { class String; }

#define BOFJFKHAJEF_BOJHMMAOJLP_ABDKPKAMPKP_OFFSET UNITYSDK_OFFSET(0x181B3500)
#define BOFJFKHAJEF_BOJHMMAOJLP_MJGLPPODOJH_OFFSET UNITYSDK_OFFSET(0x181B3820)
#define BOFJFKHAJEF_BOJHMMAOJLP_OFOAEOPOMHI_OFFSET UNITYSDK_OFFSET(0x181B3720)
#define BOFJFKHAJEF_BOJHMMAOJLP__CTOR_OFFSET UNITYSDK_OFFSET(0x181B34F0)

inline static constexpr unsigned int BOFJFKHAJEF_BOJHMMAOJLP_TypeDefinitionIndex = 72232;

class BOFJFKHAJEF_BOJHMMAOJLP : public ::System::Object
{
public:
	::System::String* CGHIHKIPOBF; // 0x10
	::EAGKOCJBDOC CMAMGNGLECG; // 0x18
	::System::Int32 NLNMPJOJNGE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_BOJHMMAOJLP__CTOR_OFFSET))(this);
	}

	::System::Void ABDKPKAMPKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_BOJHMMAOJLP_ABDKPKAMPKP_OFFSET))(this);
	}

	::System::Void OFOAEOPOMHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_BOJHMMAOJLP_OFOAEOPOMHI_OFFSET))(this);
	}

	::System::Void MJGLPPODOJH(::DFDHDLLMEMC* DBFODMCEOCD)
	{
		return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_BOJHMMAOJLP_MJGLPPODOJH_OFFSET))(this, DBFODMCEOCD);
	}
};
