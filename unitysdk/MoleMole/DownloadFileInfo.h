#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKAIMCMNCN.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_DOWNLOADFILEINFO_ANGOJCBDFMK_OFFSET UNITYSDK_OFFSET(0x1AB36190)
#define MOLEMOLE_DOWNLOADFILEINFO_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1AB36770)
#define MOLEMOLE_DOWNLOADFILEINFO_DCMODAPBNIC_OFFSET UNITYSDK_OFFSET(0x1AB35CC0)
#define MOLEMOLE_DOWNLOADFILEINFO_EGBKHKCPAHO_OFFSET UNITYSDK_OFFSET(0x1AB35800)
#define MOLEMOLE_DOWNLOADFILEINFO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1AB35400)
#define MOLEMOLE_DOWNLOADFILEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1AB35350)
#define MOLEMOLE_DOWNLOADFILEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1AB354C0)
#define MOLEMOLE_DOWNLOADFILEINFO_GLFJMCPKFJE_OFFSET UNITYSDK_OFFSET(0x1AB357A0)
#define MOLEMOLE_DOWNLOADFILEINFO_GLJCMEBICAP_OFFSET UNITYSDK_OFFSET(0x1AB35640)
#define MOLEMOLE_DOWNLOADFILEINFO_GNPOECHMHJG_OFFSET UNITYSDK_OFFSET(0x1AB365D0)
#define MOLEMOLE_DOWNLOADFILEINFO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x1AB36920)
#define MOLEMOLE_DOWNLOADFILEINFO_IMGJONGMLII_OFFSET UNITYSDK_OFFSET(0x1AB35860)
#define MOLEMOLE_DOWNLOADFILEINFO_IONEPLFHPBE_OFFSET UNITYSDK_OFFSET(0x1AB35B60)
#define MOLEMOLE_DOWNLOADFILEINFO_JBPMKOILMOK_OFFSET UNITYSDK_OFFSET(0x1AB360F0)
#define MOLEMOLE_DOWNLOADFILEINFO_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x1AB36250)
#define MOLEMOLE_DOWNLOADFILEINFO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x1AB36910)
#define MOLEMOLE_DOWNLOADFILEINFO_OOMOPJAGIID_OFFSET UNITYSDK_OFFSET(0x1AB35A40)
#define MOLEMOLE_DOWNLOADFILEINFO_PBMANKHBION_OFFSET UNITYSDK_OFFSET(0x1AB367B0)
#define MOLEMOLE_DOWNLOADFILEINFO_POMLGHOJPPB_OFFSET UNITYSDK_OFFSET(0x1AB363F0)
#define MOLEMOLE_DOWNLOADFILEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1AB35030)
#define MOLEMOLE_DOWNLOADFILEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB35000)

namespace MoleMole
{
	inline static constexpr unsigned int DownloadFileInfo_TypeDefinitionIndex = 96204;

	class DownloadFileInfo : public ::System::Object
	{
	public:
		::System::String* remoteName; // 0x10
		::System::String* md5; // 0x18
		::System::Int64 fileSize; // 0x20
		::System::Boolean isPatch; // 0x28
		::System::Byte _padding0[0x7];
		::Il2CppArray<::AEKAIMCMNCN>* tags; // 0x30
		::Il2CppArray<::PMLKMDCLHPG>* packages; // 0x38
		::System::String* remoteParentDir; // 0x40

		::System::Void _ctor(::System::String* HOEPABPPPMF, ::System::Int64 LBPPODHGKCO, ::System::String* KBKDDKPILKJ, ::System::Boolean DIHCMBAHMIH, ::System::String* IDLGNCALFNG)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO__CTOR_OFFSET))(this, HOEPABPPPMF, LBPPODHGKCO, KBKDDKPILKJ, DIHCMBAHMIH, IDLGNCALFNG);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Boolean Equals_1(::MoleMole::DownloadFileInfo* AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean GLJCMEBICAP(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*& MFILCDMMKCO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_GLJCMEBICAP_OFFSET))(this, MFILCDMMKCO);
		}

		::System::Boolean EGBKHKCPAHO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_EGBKHKCPAHO_OFFSET))(this);
		}

		::System::Void IMGJONGMLII(::Il2CppArray<::PMLKMDCLHPG>* HIIBADFHNCO)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PMLKMDCLHPG>*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_IMGJONGMLII_OFFSET))(this, HIIBADFHNCO);
		}

		::System::Boolean OOMOPJAGIID(::System::String* PNMFOKAHPHG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_OOMOPJAGIID_OFFSET))(this, PNMFOKAHPHG);
		}

		::System::Boolean IONEPLFHPBE(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*& MKFPGIFHADM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_IONEPLFHPBE_OFFSET))(this, MKFPGIFHADM);
		}

		::System::Boolean DCMODAPBNIC(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*& MFILCDMMKCO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_DCMODAPBNIC_OFFSET))(this, MFILCDMMKCO);
		}

		::System::Boolean JBPMKOILMOK(::Il2CppArray<::AEKAIMCMNCN>*& MJDJLEKEKMP)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::AEKAIMCMNCN>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_JBPMKOILMOK_OFFSET))(this, MJDJLEKEKMP);
		}

		::System::Void KEHMFLDADGA(::AEKAIMCMNCN FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::AEKAIMCMNCN))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_KEHMFLDADGA_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Void POMLGHOJPPB(::Il2CppArray<::AEKAIMCMNCN>* HIIBADFHNCO)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::AEKAIMCMNCN>*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_POMLGHOJPPB_OFFSET))(this, HIIBADFHNCO);
		}

		::System::Void GNPOECHMHJG(::PMLKMDCLHPG FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::PMLKMDCLHPG))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_GNPOECHMHJG_OFFSET))(this, FMFNCMCILOL);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Boolean PBMANKHBION(::Il2CppArray<::AEKAIMCMNCN>*& MFILCDMMKCO)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::AEKAIMCMNCN>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_PBMANKHBION_OFFSET))(this, MFILCDMMKCO);
		}

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_KFOEDOONLKE_OFFSET))(this);
		}

		::System::Boolean GLFJMCPKFJE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_GLFJMCPKFJE_OFFSET))(this);
		}

		::System::Boolean ANGOJCBDFMK(::AEKAIMCMNCN FMFNCMCILOL)
		{
			return ((::System::Boolean(*)(::PVOID, ::AEKAIMCMNCN))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_ANGOJCBDFMK_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADFILEINFO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
