#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NONHHKKAINP.h"
#include "unitysdk/System/Object.h"

class DNPJMFIFGKM;
class HDEOLLBKACE;
class HGMGJMBPFJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJFKILBGOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1681D1F0)

inline static constexpr unsigned int LJFKILBGOHP_TypeDefinitionIndex = 56308;

class LJFKILBGOHP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::NONHHKKAINP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::DNPJMFIFGKM*>*>* MNCHONDEMPK; // 0x10
	::System::Collections::Generic::Dictionary_2<::NONHHKKAINP, ::System::Collections::Generic::HashSet_1<::System::String*>*>* DIEJIHKCACO; // 0x18
	::System::Collections::Generic::Dictionary_2<::NONHHKKAINP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::HGMGJMBPFJM*>*>* CJHFABBPLCF; // 0x20
	::System::Collections::Generic::Dictionary_2<::NONHHKKAINP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::HGMGJMBPFJM*>*>* ELCHNFPOFDF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::HDEOLLBKACE*>* COJNCNHDOAP; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* MJGFBOAFKGH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFKILBGOHP__CTOR_OFFSET))(this);
	}
};
