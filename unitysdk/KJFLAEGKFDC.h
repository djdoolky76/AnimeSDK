#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KJFLAEGKFDC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167C9FD0)
#define KJFLAEGKFDC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167CBA70)
#define KJFLAEGKFDC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x167CA830)
#define KJFLAEGKFDC__CTOR_OFFSET UNITYSDK_OFFSET(0x167CB4A0)

inline static constexpr unsigned int KJFLAEGKFDC_TypeDefinitionIndex = 69318;

class KJFLAEGKFDC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* AMOFFPMJMFL; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* GJIJELPGFEK; // 0x20
	::PALBHFKANAL_1<::System::Single>* ADHPKHHGOEB; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Single>* PIOALAILNLB; // 0x38
	::PALBHFKANAL_1<::System::String*>* MMBLDPGEKPL; // 0x40
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x48
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x50
	::PALBHFKANAL_1<::System::Single>* ENFJHOHCILL; // 0x58
	::PALBHFKANAL_1<::System::Int32>* INGMGGMIODO; // 0x60
	::PALBHFKANAL_1<::System::Boolean>* HBKBIODMAOL; // 0x68
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KNCICJKALPO; // 0x70
	::NAKBMNEBOEM* IOMNIGHHGEC; // 0x78
	::PALBHFKANAL_1<::System::Boolean>* ODDLLENIOOG; // 0x80
	::PALBHFKANAL_1<::UnityEngine::Vector3>* PJOJJFDJPDJ; // 0x88
	::PALBHFKANAL_1<::System::Single>* PHEPBNGJJNL; // 0x90
	::PALBHFKANAL_1<::System::String*>* OIGKLEONEJK; // 0x98
	::PALBHFKANAL_1<::System::Boolean>* CLLFJFHGHPI; // 0xA0
	::PALBHFKANAL_1<::System::Boolean>* ONNCOMDDLEA; // 0xA8
	::PALBHFKANAL_1<::System::Boolean>* JAECDFEEBJL; // 0xB0
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JGFFAJDBNBL; // 0xB8
	::PALBHFKANAL_1<::System::Single>* JAKPIEDIFCH; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFLAEGKFDC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFLAEGKFDC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KJFLAEGKFDC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFLAEGKFDC_BNAEBGCGAEL_OFFSET))(this);
	}
};
