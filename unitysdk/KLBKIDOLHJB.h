#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLBKIDOLHJB_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x1A6EA020)
#define KLBKIDOLHJB_KLALFJEHNAJ_OFFSET UNITYSDK_OFFSET(0x1A6EA240)
#define KLBKIDOLHJB_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x1A6E9E00)
#define KLBKIDOLHJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E9D00)

inline static constexpr unsigned int KLBKIDOLHJB_TypeDefinitionIndex = 95939;

class KLBKIDOLHJB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>* LJNMJCBLHMB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* IOAIPBHLBKI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBKIDOLHJB__CTOR_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::System::String* IPCFIBPOFFH, ::System::String* AAMGKDPAECO, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KLBKIDOLHJB_MKNFDNBLCAG_OFFSET))(this, IPCFIBPOFFH, AAMGKDPAECO, GDNBCIDDGGF);
	}

	::System::Void FOMLABKAFGI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KLBKIDOLHJB_FOMLABKAFGI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::String* KLALFJEHNAJ(::System::Int32 IPCFIBPOFFH)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLBKIDOLHJB_KLALFJEHNAJ_OFFSET))(this, IPCFIBPOFFH);
	}
};
