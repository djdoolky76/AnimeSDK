#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPHCKOJJFDA.h"

class LIKIGPLPPGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BHHBBKBKIGL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1932DC30)
#define BHHBBKBKIGL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1932DF60)
#define BHHBBKBKIGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1932DEC0)
#define BHHBBKBKIGL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1932DE40)
#define BHHBBKBKIGL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1932DBF0)
#define BHHBBKBKIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1932DF10)

inline static constexpr unsigned int BHHBBKBKIGL_TypeDefinitionIndex = 12728;

class BHHBBKBKIGL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::LIKIGPLPPGJ*>* LHGKCHCNPEH; // 0x28
	::OPHCKOJJFDA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHBBKBKIGL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHBBKBKIGL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BHHBBKBKIGL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHBBKBKIGL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHBBKBKIGL_HLAKNAIHFME_OFFSET))(this);
	}

	::LIKIGPLPPGJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LIKIGPLPPGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHHBBKBKIGL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
