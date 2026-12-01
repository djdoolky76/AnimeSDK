#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCINCHMPNJD.h"
#include "unitysdk/System/Object.h"

class CKKHBHDJCJO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGDGFCPAOOC_IFFOHHKPHAK_BOPMBOMFABD_OFFSET UNITYSDK_OFFSET(0x179151A0)
#define JGDGFCPAOOC_IFFOHHKPHAK_FKPMGEHFPGN_OFFSET UNITYSDK_OFFSET(0x17915180)
#define JGDGFCPAOOC_IFFOHHKPHAK_GPBEKIBKIBF_OFFSET UNITYSDK_OFFSET(0x17915150)
#define JGDGFCPAOOC_IFFOHHKPHAK_OKJGPBOGFOD_OFFSET UNITYSDK_OFFSET(0x17915160)
#define JGDGFCPAOOC_IFFOHHKPHAK_PDFJHBFPAIG_OFFSET UNITYSDK_OFFSET(0x17915170)
#define JGDGFCPAOOC_IFFOHHKPHAK_PJKNPPFNKIC_OFFSET UNITYSDK_OFFSET(0x17915190)
#define JGDGFCPAOOC_IFFOHHKPHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x179150B0)

inline static constexpr unsigned int JGDGFCPAOOC_IFFOHHKPHAK_TypeDefinitionIndex = 48257;

class JGDGFCPAOOC_IFFOHHKPHAK : public ::System::Object
{
public:
	::CKKHBHDJCJO* _DIDENAEMBEB_k__BackingField; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* _NNGIGBNPPIA_k__BackingField; // 0x18
	::PCINCHMPNJD _NPOPNAHEKHD_k__BackingField; // 0x20

	::System::Void _ctor(::CKKHBHDJCJO* JPHIEJGMPHG)
	{
		return ((::System::Void(*)(::PVOID, ::CKKHBHDJCJO*))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK__CTOR_OFFSET))(this, JPHIEJGMPHG);
	}

	::PCINCHMPNJD GPBEKIBKIBF()
	{
		return ((::PCINCHMPNJD(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK_GPBEKIBKIBF_OFFSET))(this);
	}

	::CKKHBHDJCJO* OKJGPBOGFOD()
	{
		return ((::CKKHBHDJCJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK_OKJGPBOGFOD_OFFSET))(this);
	}

	::System::Void PDFJHBFPAIG(::PCINCHMPNJD HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PCINCHMPNJD))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK_PDFJHBFPAIG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FKPMGEHFPGN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK_FKPMGEHFPGN_OFFSET))(this);
	}

	::System::Void PJKNPPFNKIC(::CKKHBHDJCJO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CKKHBHDJCJO*))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK_PJKNPPFNKIC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BOPMBOMFABD(::System::Collections::Generic::List_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_IFFOHHKPHAK_BOPMBOMFABD_OFFSET))(this, HNKPIJBBEMN);
	}
};
