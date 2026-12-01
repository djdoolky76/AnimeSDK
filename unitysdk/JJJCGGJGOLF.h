#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IJCIHNJDJAD;
namespace IFix::Core { class VirtualMachine; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJJCGGJGOLF_DGJGNANBLLG_OFFSET UNITYSDK_OFFSET(0x18EFF500)
#define JJJCGGJGOLF_ECFGLPFKOAH_OFFSET UNITYSDK_OFFSET(0x18EFF6A0)
#define JJJCGGJGOLF_FMOGLEIPIAH_OFFSET UNITYSDK_OFFSET(0x18F00070)
#define JJJCGGJGOLF_INIFEICJAEH_OFFSET UNITYSDK_OFFSET(0x18F000D0)
#define JJJCGGJGOLF_KBHKHFFPNAG_OFFSET UNITYSDK_OFFSET(0x18EFFCC0)
#define JJJCGGJGOLF_NELGJNINBDM_OFFSET UNITYSDK_OFFSET(0x18F00010)
#define JJJCGGJGOLF_NLMFPJJOPHC_OFFSET UNITYSDK_OFFSET(0x18EFFD70)
#define JJJCGGJGOLF_OHEBDDJGIBF_OFFSET UNITYSDK_OFFSET(0x18F00130)
#define JJJCGGJGOLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EFF020)
#define JJJCGGJGOLF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFF010)

inline static constexpr unsigned int JJJCGGJGOLF_TypeDefinitionIndex = 46707;

class JJJCGGJGOLF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet__LAALBKINDJI_k__BackingField()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JJJCGGJGOLF_TypeDefinitionIndex)->GetStaticField(0x51E60);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_GHMFOBBECML()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JJJCGGJGOLF_TypeDefinitionIndex)->GetStaticField(0x51E68);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJCGGJGOLF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF__CCTOR_OFFSET))();
	}

	static ::System::Void DGJGNANBLLG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF_DGJGNANBLLG_OFFSET))();
	}

	static ::System::Void ECFGLPFKOAH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF_ECFGLPFKOAH_OFFSET))();
	}

	static ::System::Boolean NLMFPJJOPHC(::IJCIHNJDJAD* EEGDMDMKKDP)
	{
		return ((::System::Boolean(*)(::IJCIHNJDJAD*))((::PBYTE)hIl2Cpp + JJJCGGJGOLF_NLMFPJJOPHC_OFFSET))(EEGDMDMKKDP);
	}

	static ::System::Void NELGJNINBDM(::IFix::Core::VirtualMachine* KBMHOFOENCF)
	{
		return ((::System::Void(*)(::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + JJJCGGJGOLF_NELGJNINBDM_OFFSET))(KBMHOFOENCF);
	}

	static ::System::Void FMOGLEIPIAH(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + JJJCGGJGOLF_FMOGLEIPIAH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* INIFEICJAEH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF_INIFEICJAEH_OFFSET))();
	}

	static ::System::String* OHEBDDJGIBF()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF_OHEBDDJGIBF_OFFSET))();
	}

	static ::System::String* KBHKHFFPNAG()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF_KBHKHFFPNAG_OFFSET))();
	}
};
