#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKOAJPKNOPL_KIEMHMDLIJF_AFICIJJKEKE.h"
#include "unitysdk/System/Object.h"

class EKOAJPKNOPL_KIEMHMDLIJF;
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define EKOAJPKNOPL_BHGCKJJAAAH_OFFSET UNITYSDK_OFFSET(0x210CA440)
#define EKOAJPKNOPL_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x210CA380)
#define EKOAJPKNOPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x210CA2F0)

inline static constexpr unsigned int EKOAJPKNOPL_TypeDefinitionIndex = 8620;

class EKOAJPKNOPL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Queue_1<::System::Object*>** StaticGet_IOMMELNENPM()
	{
		return (::System::Collections::Generic::Queue_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EKOAJPKNOPL_TypeDefinitionIndex)->GetStaticField(0x6CA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKOAJPKNOPL__CCTOR_OFFSET))();
	}

	static ::System::Void ILJKELBDGKG(::EKOAJPKNOPL_KIEMHMDLIJF_AFICIJJKEKE EEAIDMLFMIM, ::System::Object* KAFCODCAKFG)
	{
		return ((::System::Void(*)(::EKOAJPKNOPL_KIEMHMDLIJF_AFICIJJKEKE, ::System::Object*))((::PBYTE)hIl2Cpp + EKOAJPKNOPL_ILJKELBDGKG_OFFSET))(EEAIDMLFMIM, KAFCODCAKFG);
	}

	static ::EKOAJPKNOPL_KIEMHMDLIJF* BHGCKJJAAAH()
	{
		return ((::EKOAJPKNOPL_KIEMHMDLIJF*(*)())((::PBYTE)hIl2Cpp + EKOAJPKNOPL_BHGCKJJAAAH_OFFSET))();
	}
};
