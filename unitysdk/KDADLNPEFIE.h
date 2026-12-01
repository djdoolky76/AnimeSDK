#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMBAKFPOGJE.h"
#include "unitysdk/PKKHLPHFEIO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HACFAKPBAKE.h"

class CBIEMBOPHKJ;
class IMKKDNNJGBL;
class JIFLHGAPBFA;
class MIMJPNDPEMP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDADLNPEFIE_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x1B81CD90)
#define KDADLNPEFIE_IIBKOKEKIKO_OFFSET UNITYSDK_OFFSET(0x1B81C8B0)
#define KDADLNPEFIE_JDGCDAHIMMM_OFFSET UNITYSDK_OFFSET(0x1B81CFA0)
#define KDADLNPEFIE_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x1B81C630)
#define KDADLNPEFIE_KMDPBDOONBD_OFFSET UNITYSDK_OFFSET(0x1B81CBC0)
#define KDADLNPEFIE_LLFKBBJFIOP_OFFSET UNITYSDK_OFFSET(0x1B81C0F0)
#define KDADLNPEFIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B81B7B0)
#define KDADLNPEFIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81C020)

inline static constexpr unsigned int KDADLNPEFIE_TypeDefinitionIndex = 86556;

class KDADLNPEFIE : public ::System::Object
{
public:
	static ::Il2CppArray<::CBIEMBOPHKJ*>** StaticGet_NIDKGGMALGN()
	{
		return (::Il2CppArray<::CBIEMBOPHKJ*>**)Il2CppClass::FromTypeDefinitionIndex(KDADLNPEFIE_TypeDefinitionIndex)->GetStaticField(0x4B320);
	}
	::Il2CppArray<::IMKKDNNJGBL*>* MEFDJLMJCNP; // 0x10
	::MIMJPNDPEMP* NCMLCAOFGLI; // 0x18
	::System::Collections::Generic::List_1<::IMKKDNNJGBL*>* PNOFNHOEFKM; // 0x20
	::MMBAKFPOGJE ODJFPPFCCJJ; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDADLNPEFIE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDADLNPEFIE__CTOR_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* IOCKENHLFOB, ::HACFAKPBAKE& DLIIDKNHMID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + KDADLNPEFIE_KKKLOJFLLDP_OFFSET))(this, IOCKENHLFOB, DLIIDKNHMID);
	}

	::System::Void LLFKBBJFIOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDADLNPEFIE_LLFKBBJFIOP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IMKKDNNJGBL*>* IIBKOKEKIKO()
	{
		return ((::System::Collections::Generic::List_1<::IMKKDNNJGBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDADLNPEFIE_IIBKOKEKIKO_OFFSET))(this);
	}

	::System::Void GPANCHPPIJJ(::PKKHLPHFEIO EDLHIBBHHIK, ::System::Boolean KDJKMAEFEGD)
	{
		return ((::System::Void(*)(::PVOID, ::PKKHLPHFEIO, ::System::Boolean))((::PBYTE)hIl2Cpp + KDADLNPEFIE_GPANCHPPIJJ_OFFSET))(this, EDLHIBBHHIK, KDJKMAEFEGD);
	}

	::System::Boolean JDGCDAHIMMM(::JIFLHGAPBFA* JGEAPLGPDJJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + KDADLNPEFIE_JDGCDAHIMMM_OFFSET))(this, JGEAPLGPDJJ);
	}

	::MIMJPNDPEMP* KMDPBDOONBD(::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* BDALFKHLGCF, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* NEKIBNPPKCH)
	{
		return ((::MIMJPNDPEMP*(*)(::PVOID, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*))((::PBYTE)hIl2Cpp + KDADLNPEFIE_KMDPBDOONBD_OFFSET))(this, BDALFKHLGCF, NEKIBNPPKCH);
	}
};
