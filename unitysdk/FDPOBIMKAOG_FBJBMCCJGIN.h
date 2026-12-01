#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDPOBIMKAOG_IIPLNDPOCJM;
namespace System { class Action; }

#define FDPOBIMKAOG_FBJBMCCJGIN_LACDBHLEOND_OFFSET UNITYSDK_OFFSET(0x15721ED0)
#define FDPOBIMKAOG_FBJBMCCJGIN_LBHPGHOJHON_OFFSET UNITYSDK_OFFSET(0x15721F40)
#define FDPOBIMKAOG_FBJBMCCJGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15721EC0)

inline static constexpr unsigned int FDPOBIMKAOG_FBJBMCCJGIN_TypeDefinitionIndex = 68816;

class FDPOBIMKAOG_FBJBMCCJGIN : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::System::Action* JHOCILGKGFG; // 0x18
	::FDPOBIMKAOG_IIPLNDPOCJM* FKJKLFMLNDC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_FBJBMCCJGIN__CTOR_OFFSET))(this);
	}

	::System::Void LACDBHLEOND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_FBJBMCCJGIN_LACDBHLEOND_OFFSET))(this);
	}

	::System::Void LBHPGHOJHON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_FBJBMCCJGIN_LBHPGHOJHON_OFFSET))(this);
	}
};
