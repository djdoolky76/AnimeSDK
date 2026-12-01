#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCJNDGOBHBD.h"

class LLAGMMLFAOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CBBIIDLFCPI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190ABD40)
#define CBBIIDLFCPI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190AC110)
#define CBBIIDLFCPI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190AC070)
#define CBBIIDLFCPI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190ABFD0)
#define CBBIIDLFCPI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190ABF50)
#define CBBIIDLFCPI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190ABD00)
#define CBBIIDLFCPI__CTOR_OFFSET UNITYSDK_OFFSET(0x190AC020)

inline static constexpr unsigned int CBBIIDLFCPI_TypeDefinitionIndex = 14273;

class CBBIIDLFCPI
{
public:
	::Il2CppArray<::LLAGMMLFAOB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JCJNDGOBHBD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBIIDLFCPI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBIIDLFCPI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CBBIIDLFCPI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBIIDLFCPI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBIIDLFCPI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LLAGMMLFAOB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LLAGMMLFAOB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBIIDLFCPI_HEOCKCBIPIM_OFFSET))(this);
	}

	::LLAGMMLFAOB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LLAGMMLFAOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBBIIDLFCPI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
