#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBKKDMAKNCI.h"
#include "unitysdk/CEHEINEKKAB.h"
#include "unitysdk/GIEPAGMFFKK.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIHollowCardOptionsDialogContext; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPJNHBJEJEN_EIHLHAHOKEK_OFFSET UNITYSDK_OFFSET(0x1256F880)
#define MPJNHBJEJEN_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1256D1E0)
#define MPJNHBJEJEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1256D090)

inline static constexpr unsigned int MPJNHBJEJEN_TypeDefinitionIndex = 80772;

class MPJNHBJEJEN : public ::CEHEINEKKAB
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* MDBAKCJKKPO; // 0x18
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* NPBCAEKOGGC; // 0x20
	::MoleMole::UIHollowCardOptionsDialogContext* JFOCNGJBBPF; // 0x28
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x30
	::BBKKDMAKNCI DGFDGEFDCMJ; // 0x38
	::System::Boolean IAOMELHNJHL; // 0x3C
	::System::Boolean DPIMBMCHBIO; // 0x3D
	::System::Byte _padding0[0x2];
	::GIEPAGMFFKK FOGMDAHKDOC; // 0x40

	::System::Void _ctor(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP, ::BBKKDMAKNCI DGFDGEFDCMJ, ::System::Boolean DPIMBMCHBIO, ::GIEPAGMFFKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::BBKKDMAKNCI, ::System::Boolean, ::GIEPAGMFFKK))((::PBYTE)hIl2Cpp + MPJNHBJEJEN__CTOR_OFFSET))(this, KBLFCDIGCEP, DGFDGEFDCMJ, DPIMBMCHBIO, FOGMDAHKDOC);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MPJNHBJEJEN_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Int32 EIHLHAHOKEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJNHBJEJEN_EIHLHAHOKEK_OFFSET))(this);
	}
};
