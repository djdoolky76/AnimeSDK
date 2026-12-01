#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPAHDBPIIIN_BAPGKMKLDNP_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x195897C0)
#define OPAHDBPIIIN_BAPGKMKLDNP_EHPIFJFCDGI_OFFSET UNITYSDK_OFFSET(0x19589A90)
#define OPAHDBPIIIN_BAPGKMKLDNP_HCBFIKCHKMO_OFFSET UNITYSDK_OFFSET(0x19589AD0)
#define OPAHDBPIIIN_BAPGKMKLDNP_HGCCBOBEKLN_OFFSET UNITYSDK_OFFSET(0x19589A40)
#define OPAHDBPIIIN_BAPGKMKLDNP_PPKJAKBOODM_OFFSET UNITYSDK_OFFSET(0x195899F0)
#define OPAHDBPIIIN_BAPGKMKLDNP__CTOR_OFFSET UNITYSDK_OFFSET(0x195895D0)

inline static constexpr unsigned int OPAHDBPIIIN_BAPGKMKLDNP_TypeDefinitionIndex = 78557;

class OPAHDBPIIIN_BAPGKMKLDNP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* CIAEKOFMEHH; // 0x10
	::System::Action* CFPCBAJKBBH; // 0x18
	::System::Boolean OFCPBLKDEBA; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* IIOLEABJMHE, ::System::Action* NBEDGNHLGNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Action*))((::PBYTE)hIl2Cpp + OPAHDBPIIIN_BAPGKMKLDNP__CTOR_OFFSET))(this, IIOLEABJMHE, NBEDGNHLGNN);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAHDBPIIIN_BAPGKMKLDNP_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void PPKJAKBOODM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAHDBPIIIN_BAPGKMKLDNP_PPKJAKBOODM_OFFSET))(this);
	}

	::System::Void HGCCBOBEKLN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OPAHDBPIIIN_BAPGKMKLDNP_HGCCBOBEKLN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EHPIFJFCDGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAHDBPIIIN_BAPGKMKLDNP_EHPIFJFCDGI_OFFSET))(this);
	}

	::System::Void HCBFIKCHKMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAHDBPIIIN_BAPGKMKLDNP_HCBFIKCHKMO_OFFSET))(this);
	}
};
