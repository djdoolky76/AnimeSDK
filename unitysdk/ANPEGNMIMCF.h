#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
class PHJJIAOLFKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ANPEGNMIMCF_CANAKPOHPFK_OFFSET UNITYSDK_OFFSET(0x1D145010)
#define ANPEGNMIMCF_DHGCDIIJEOD_OFFSET UNITYSDK_OFFSET(0x1D144660)
#define ANPEGNMIMCF_DOLPHDFCMKL_OFFSET UNITYSDK_OFFSET(0x1D144EA0)
#define ANPEGNMIMCF_HJEFMOODELF_OFFSET UNITYSDK_OFFSET(0x1D1450A0)
#define ANPEGNMIMCF_IFDECLFKBJP_OFFSET UNITYSDK_OFFSET(0x1D1447D0)
#define ANPEGNMIMCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D144650)

inline static constexpr unsigned int ANPEGNMIMCF_TypeDefinitionIndex = 44959;

class ANPEGNMIMCF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PHJJIAOLFKI*>* JFNKHHFFFOM; // 0x10
	::JCLOKDEPJPI* GEHGBKKNIHN; // 0x18
	::System::String* IFHENLEIFEK; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* JBMNHGNJPKG; // 0x28
	::System::String* GICABNILOMD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPEGNMIMCF__CTOR_OFFSET))(this);
	}

	::System::Void DHGCDIIJEOD(::System::Int32 NENCHJKNNAA, ::System::Int32 JHLDNLGMCLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ANPEGNMIMCF_DHGCDIIJEOD_OFFSET))(this, NENCHJKNNAA, JHLDNLGMCLM);
	}

	::System::Void IFDECLFKBJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPEGNMIMCF_IFDECLFKBJP_OFFSET))(this);
	}

	::PHJJIAOLFKI* CANAKPOHPFK(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PHJJIAOLFKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANPEGNMIMCF_CANAKPOHPFK_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void DOLPHDFCMKL(::System::Int32 NENCHJKNNAA, ::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ANPEGNMIMCF_DOLPHDFCMKL_OFFSET))(this, NENCHJKNNAA, NEHCFJOIMHL);
	}

	::System::Void HJEFMOODELF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPEGNMIMCF_HJEFMOODELF_OFFSET))(this);
	}
};
