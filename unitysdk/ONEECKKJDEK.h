#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIDBFFNKDCJ.h"
#include "unitysdk/System/Object.h"

class CNKNEENEJAK;
class JCLOKDEPJPI;
class OMENJOGCIKN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ONEECKKJDEK_DFGEJCCLJGJ_OFFSET UNITYSDK_OFFSET(0x18A9A9C0)
#define ONEECKKJDEK_ELFAGIDLAOM_OFFSET UNITYSDK_OFFSET(0x18A9A270)
#define ONEECKKJDEK_HJCJBLACBJK_OFFSET UNITYSDK_OFFSET(0x18A9ACF0)
#define ONEECKKJDEK_IJAANJPGMGH_OFFSET UNITYSDK_OFFSET(0x18A9A590)
#define ONEECKKJDEK_ILAEHLBLHMO_OFFSET UNITYSDK_OFFSET(0x18A9A360)
#define ONEECKKJDEK_OLMJAIFEMND_OFFSET UNITYSDK_OFFSET(0x18A9AC50)
#define ONEECKKJDEK_OPKABNBEJGE_OFFSET UNITYSDK_OFFSET(0x18A9ADB0)
#define ONEECKKJDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9A260)

inline static constexpr unsigned int ONEECKKJDEK_TypeDefinitionIndex = 54617;

class ONEECKKJDEK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CNKNEENEJAK*>* GPBJPNDFKMC; // 0x10
	::OMENJOGCIKN* EHEBGNEGIKM; // 0x18
	::System::Boolean COHCDIOLJPO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEECKKJDEK__CTOR_OFFSET))(this);
	}

	::System::Boolean ELFAGIDLAOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEECKKJDEK_ELFAGIDLAOM_OFFSET))(this);
	}

	::GIDBFFNKDCJ ILAEHLBLHMO()
	{
		return ((::GIDBFFNKDCJ(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEECKKJDEK_ILAEHLBLHMO_OFFSET))(this);
	}

	::System::Void IJAANJPGMGH(::JCLOKDEPJPI* OPCFMDOEDOO)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + ONEECKKJDEK_IJAANJPGMGH_OFFSET))(this, OPCFMDOEDOO);
	}

	::System::Boolean DFGEJCCLJGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEECKKJDEK_DFGEJCCLJGJ_OFFSET))(this);
	}

	::System::Void OLMJAIFEMND(::CNKNEENEJAK* BKDCLJKAMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::CNKNEENEJAK*))((::PBYTE)hIl2Cpp + ONEECKKJDEK_OLMJAIFEMND_OFFSET))(this, BKDCLJKAMEJ);
	}

	::System::Void HJCJBLACBJK(::OMENJOGCIKN* EHEBGNEGIKM)
	{
		return ((::System::Void(*)(::PVOID, ::OMENJOGCIKN*))((::PBYTE)hIl2Cpp + ONEECKKJDEK_HJCJBLACBJK_OFFSET))(this, EHEBGNEGIKM);
	}

	::System::Void OPKABNBEJGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEECKKJDEK_OPKABNBEJGE_OFFSET))(this);
	}
};
