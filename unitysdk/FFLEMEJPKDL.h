#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBMJNBHDKKL.h"
#include "unitysdk/System/Object.h"

class BNDBKELGDBA;
class INCKNAOGEDH;
class JGPIJHJNJDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFLEMEJPKDL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x19A803E0)
#define FFLEMEJPKDL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A80140)

inline static constexpr unsigned int FFLEMEJPKDL_TypeDefinitionIndex = 89339;

class FFLEMEJPKDL : public ::System::Object
{
public:
	::INCKNAOGEDH* MIICMEHHOBE; // 0x10
	::System::String* EONLNJLAPPB; // 0x18
	::INCKNAOGEDH* NOIPHOHNBMO; // 0x20
	::System::String* OHIEBKFECMB; // 0x28
	::System::String* HBECBIHICJP; // 0x30
	::System::Collections::Generic::List_1<::INCKNAOGEDH*>* BOLGHIHDLIB; // 0x38
	::HBMJNBHDKKL JFFLFCBOELH; // 0x40
	::System::Boolean CMMKOOKDPJG; // 0x44

	::System::Void _ctor(::JGPIJHJNJDK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JGPIJHJNJDK*))((::PBYTE)hIl2Cpp + FFLEMEJPKDL__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::BNDBKELGDBA* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::BNDBKELGDBA*))((::PBYTE)hIl2Cpp + FFLEMEJPKDL__CTOR_1_OFFSET))(this, PHHDCIKMJBO);
	}
};
