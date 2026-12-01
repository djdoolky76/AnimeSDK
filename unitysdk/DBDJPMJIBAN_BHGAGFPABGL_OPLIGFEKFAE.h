#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBDJPMJIBAN_MACICMFFKKN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBDJPMJIBAN_BHGAGFPABGL_OPLIGFEKFAE_MIMCIIBCLCK_OFFSET UNITYSDK_OFFSET(0x191EE380)
#define DBDJPMJIBAN_BHGAGFPABGL_OPLIGFEKFAE__CTOR_OFFSET UNITYSDK_OFFSET(0x191EE370)

inline static constexpr unsigned int DBDJPMJIBAN_BHGAGFPABGL_OPLIGFEKFAE_TypeDefinitionIndex = 40080;

class DBDJPMJIBAN_BHGAGFPABGL_OPLIGFEKFAE : public ::System::Object
{
public:
	::DBDJPMJIBAN_MACICMFFKKN* ILBDGFMMKGN; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* BMOCNPNKCNN; // 0x18
	::System::String* DCKJLMBCPCC; // 0x20
	::System::Int32 LEEBILGGAIO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_BHGAGFPABGL_OPLIGFEKFAE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* MIMCIIBCLCK()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_BHGAGFPABGL_OPLIGFEKFAE_MIMCIIBCLCK_OFFSET))(this);
	}
};
