#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBBDHFHBBPE;
class MonoUITableScrollV2;
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define CBBDHFHBBPE_GDNFBDICOFC_BFBBAKNCHHG_OFFSET UNITYSDK_OFFSET(0x18485A00)
#define CBBDHFHBBPE_GDNFBDICOFC_CAJDIGLFNAB_OFFSET UNITYSDK_OFFSET(0x18485190)
#define CBBDHFHBBPE_GDNFBDICOFC_DOFPGGDNPOD_OFFSET UNITYSDK_OFFSET(0x18484D00)
#define CBBDHFHBBPE_GDNFBDICOFC_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0x18485610)
#define CBBDHFHBBPE_GDNFBDICOFC_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x18485130)
#define CBBDHFHBBPE_GDNFBDICOFC_ILKCFEAMAOJ_OFFSET UNITYSDK_OFFSET(0x18485980)
#define CBBDHFHBBPE_GDNFBDICOFC_JDOIDHPENCD_OFFSET UNITYSDK_OFFSET(0x184858A0)
#define CBBDHFHBBPE_GDNFBDICOFC_LCDBBMANCBM_OFFSET UNITYSDK_OFFSET(0x18486360)
#define CBBDHFHBBPE_GDNFBDICOFC_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x18485C90)
#define CBBDHFHBBPE_GDNFBDICOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x18484CF0)

inline static constexpr unsigned int CBBDHFHBBPE_GDNFBDICOFC_TypeDefinitionIndex = 82130;

class CBBDHFHBBPE_GDNFBDICOFC : public ::System::Object
{
public:
	::CBBDHFHBBPE* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* OBCMCOJCKAF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC__CTOR_OFFSET))(this);
	}

	::System::String* DOFPGGDNPOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_DOFPGGDNPOD_OFFSET))(this);
	}

	::System::Collections::IEnumerable* HMNDDJNDAKL()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_HMNDDJNDAKL_OFFSET))(this);
	}

	::System::Void CAJDIGLFNAB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_CAJDIGLFNAB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* EIBPCNHKOGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_EIBPCNHKOGD_OFFSET))(this);
	}

	::System::Int32 JDOIDHPENCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_JDOIDHPENCD_OFFSET))(this);
	}

	::System::Void ILKCFEAMAOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_ILKCFEAMAOJ_OFFSET))(this);
	}

	::System::String* BFBBAKNCHHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_BFBBAKNCHHG_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Object*>* MDOHKIOLDIJ()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_MDOHKIOLDIJ_OFFSET))(this);
	}

	::System::String* LCDBBMANCBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE_GDNFBDICOFC_LCDBBMANCBM_OFFSET))(this);
	}
};
