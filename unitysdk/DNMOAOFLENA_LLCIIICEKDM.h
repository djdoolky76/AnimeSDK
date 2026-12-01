#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PHPGKBCHKMH;
namespace Foundation { class IDownloader; }
namespace MoleMole { class UILoginMessageBoxPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DNMOAOFLENA_LLCIIICEKDM_APOKFAIOHAN_OFFSET UNITYSDK_OFFSET(0x12EF2B00)
#define DNMOAOFLENA_LLCIIICEKDM_DILHGNEBNKN_OFFSET UNITYSDK_OFFSET(0x12EF2CE0)
#define DNMOAOFLENA_LLCIIICEKDM_FCIKJNOOJKE_OFFSET UNITYSDK_OFFSET(0x12EF2F50)
#define DNMOAOFLENA_LLCIIICEKDM_LCBINPHACNO_OFFSET UNITYSDK_OFFSET(0x12EF2DC0)
#define DNMOAOFLENA_LLCIIICEKDM_MDJLANLFBHJ_OFFSET UNITYSDK_OFFSET(0x12EF3240)
#define DNMOAOFLENA_LLCIIICEKDM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF2AF0)

inline static constexpr unsigned int DNMOAOFLENA_LLCIIICEKDM_TypeDefinitionIndex = 47011;

class DNMOAOFLENA_LLCIIICEKDM : public ::System::Object
{
public:
	::MoleMole::UILoginMessageBoxPopWindowController* BMGICHCPIGC; // 0x10
	::System::Action* BBECELMJMIA; // 0x18
	::PHPGKBCHKMH* CONAFFJKGHN; // 0x20
	::System::Action* MKHAAHJLADP; // 0x28
	::System::Action* PKEMPOEHCNP; // 0x30
	::Foundation::IDownloader* PDCOLDBMEPA; // 0x38
	::System::Int64 JOJKOOKNHEF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA_LLCIIICEKDM__CTOR_OFFSET))(this);
	}

	::System::Void APOKFAIOHAN(::System::Int32 DMILCOEDKMK, ::System::String* CEJDBPLDPBK, ::System::Action_1<::System::Boolean>* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DNMOAOFLENA_LLCIIICEKDM_APOKFAIOHAN_OFFSET))(this, DMILCOEDKMK, CEJDBPLDPBK, EEGJLNBJNBI);
	}

	::System::Void DILHGNEBNKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA_LLCIIICEKDM_DILHGNEBNKN_OFFSET))(this);
	}

	::System::Void LCBINPHACNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA_LLCIIICEKDM_LCBINPHACNO_OFFSET))(this);
	}

	::System::Void FCIKJNOOJKE(::System::Int64 FJJOHCPFBAO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + DNMOAOFLENA_LLCIIICEKDM_FCIKJNOOJKE_OFFSET))(this, FJJOHCPFBAO);
	}

	::System::Void MDJLANLFBHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA_LLCIIICEKDM_MDJLANLFBHJ_OFFSET))(this);
	}
};
