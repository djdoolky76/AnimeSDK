#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHGDDCPLME.h"
#include "unitysdk/EONFBNOIEKD.h"

class MFMJJPPCBLI;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCJMAJGJJHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1890A3D0)

inline static constexpr unsigned int JCJMAJGJJHB_TypeDefinitionIndex = 14192;

class JCJMAJGJJHB : public ::DFHGDDCPLME
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* PIAHLCLFFOA; // 0x150
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* CEMPBHOLCMJ; // 0x158
	::System::Int32 BIOCAHKFBAA; // 0x160

	::System::Void _ctor(::EONFBNOIEKD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EONFBNOIEKD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JCJMAJGJJHB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
