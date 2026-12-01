#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEPFLDCJBOO.h"

namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FENFDOHKLFJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x157242A0)
#define FENFDOHKLFJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15724510)
#define FENFDOHKLFJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x15724350)
#define FENFDOHKLFJ_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x15723FA0)
#define FENFDOHKLFJ_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x157243E0)
#define FENFDOHKLFJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15723F00)
#define FENFDOHKLFJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15723F50)
#define FENFDOHKLFJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15724470)
#define FENFDOHKLFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15723E80)

inline static constexpr unsigned int FENFDOHKLFJ_TypeDefinitionIndex = 48316;

class FENFDOHKLFJ : public ::GEPFLDCJBOO
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GLGOPPPIICK; // 0x18
	::System::Single ELNIBBDKPAG; // 0x20
	::System::Single IDICJNFNAGG; // 0x24

	::System::Void _ctor(::MoleMole::ClientSceneObjectStateLooperConfigBase* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ClientSceneObjectStateLooperConfigBase*))((::PBYTE)hIl2Cpp + FENFDOHKLFJ__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DMFHPOFELKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_DMFHPOFELKA_OFFSET))(this);
	}

	::System::Boolean IPCIDKJCGND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFDOHKLFJ_DDIGBPNLHBD_OFFSET))(this);
	}
};
