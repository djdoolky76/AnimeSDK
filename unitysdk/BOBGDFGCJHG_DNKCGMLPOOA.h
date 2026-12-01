#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BOBGDFGCJHG_DNKCGMLPOOA_OKLAEFBGJLA_OFFSET UNITYSDK_OFFSET(0x1B571520)
#define BOBGDFGCJHG_DNKCGMLPOOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B571510)

inline static constexpr unsigned int BOBGDFGCJHG_DNKCGMLPOOA_TypeDefinitionIndex = 55797;

class BOBGDFGCJHG_DNKCGMLPOOA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* HJGMHKPBLOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBGDFGCJHG_DNKCGMLPOOA__CTOR_OFFSET))(this);
	}

	::System::Boolean OKLAEFBGJLA(::MoleMole::DownloadFileInfo* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BOBGDFGCJHG_DNKCGMLPOOA_OKLAEFBGJLA_OFFSET))(this, FCHGCOHPANN);
	}
};
