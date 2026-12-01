#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBFOBMLAIHI_AFABABGEBGA_OFFSET UNITYSDK_OFFSET(0x17849040)
#define JBFOBMLAIHI_ANGIFEPBEKM_OFFSET UNITYSDK_OFFSET(0x17849150)
#define JBFOBMLAIHI_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x17849300)
#define JBFOBMLAIHI_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x178484E0)
#define JBFOBMLAIHI_CLMILBPHJEP_OFFSET UNITYSDK_OFFSET(0x17848D20)
#define JBFOBMLAIHI_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x17848CB0)
#define JBFOBMLAIHI_DFFBMPMPGNK_OFFSET UNITYSDK_OFFSET(0x17848870)
#define JBFOBMLAIHI_EAIOAFDDJDA_OFFSET UNITYSDK_OFFSET(0x17848F30)
#define JBFOBMLAIHI_EFNCNEBAAMK_OFFSET UNITYSDK_OFFSET(0x17848E20)
#define JBFOBMLAIHI_INBBBLJGMJE_OFFSET UNITYSDK_OFFSET(0x178485D0)
#define JBFOBMLAIHI_PIIEJPOPDCB_OFFSET UNITYSDK_OFFSET(0x17849250)
#define JBFOBMLAIHI_PMHENCIJOJO_OFFSET UNITYSDK_OFFSET(0x17848AE0)
#define JBFOBMLAIHI__CTOR_OFFSET UNITYSDK_OFFSET(0x178485C0)

inline static constexpr unsigned int JBFOBMLAIHI_TypeDefinitionIndex = 45940;

class JBFOBMLAIHI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Double>* FACHMLLJMDD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PPJDCCGOBAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOBMLAIHI__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_BEFORERECYCLE_OFFSET))(this);
	}

	::JBFOBMLAIHI* INBBBLJGMJE()
	{
		return ((::JBFOBMLAIHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_INBBBLJGMJE_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Boolean DFFBMPMPGNK(::System::String* GJAIDBBKNBF, ::System::Double HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_DFFBMPMPGNK_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean CLMILBPHJEP(::System::String* GJAIDBBKNBF, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_CLMILBPHJEP_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean EFNCNEBAAMK(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_EFNCNEBAAMK_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean PMHENCIJOJO(::System::String* GJAIDBBKNBF, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_PMHENCIJOJO_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean EAIOAFDDJDA(::System::String* GJAIDBBKNBF, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_EAIOAFDDJDA_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean AFABABGEBGA(::System::String* GJAIDBBKNBF, ::System::Double& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_AFABABGEBGA_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean ANGIFEPBEKM(::System::String* GJAIDBBKNBF, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_ANGIFEPBEKM_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean PIIEJPOPDCB(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_PIIEJPOPDCB_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOBMLAIHI_BCDLFIBCBIJ_OFFSET))(this);
	}
};
