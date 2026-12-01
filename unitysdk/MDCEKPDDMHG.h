#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDCEKPDDMHG_CMGOKKCOHML_OFFSET UNITYSDK_OFFSET(0x217CA6D0)
#define MDCEKPDDMHG_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x217CA500)
#define MDCEKPDDMHG_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x217CA860)
#define MDCEKPDDMHG_NOJJJODCGPB_OFFSET UNITYSDK_OFFSET(0x217CA2B0)
#define MDCEKPDDMHG_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x217CA540)
#define MDCEKPDDMHG_POODCDFFINF_OFFSET UNITYSDK_OFFSET(0x217CA990)
#define MDCEKPDDMHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x217CA220)
#define MDCEKPDDMHG__CTOR_OFFSET UNITYSDK_OFFSET(0x217CA130)

inline static constexpr unsigned int MDCEKPDDMHG_TypeDefinitionIndex = 18426;

class MDCEKPDDMHG : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_GJBAHDMOCMP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MDCEKPDDMHG_TypeDefinitionIndex)->GetStaticField(0x4280);
	}
	::System::EventArgs* PKNBNPGJJBI; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Action_1<::System::EventArgs*>*>* BGLHOHEKCNC; // 0x18
	::System::Collections::Generic::LinkedList_1<::System::Action_1<::System::EventArgs*>*>* JEPMNDIJJIC; // 0x20
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Action_1<::System::EventArgs*>*, ::System::Boolean>>* BHDHANAPBMF; // 0x28
	::System::Boolean FEMGHOILAAL; // 0x30
	::System::Boolean MFCKHFLKKJM; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 KGOICPLLHNG; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCEKPDDMHG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDCEKPDDMHG__CCTOR_OFFSET))();
	}

	::System::Boolean NOJJJODCGPB(::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB, ::System::Boolean NDFECEHDBPI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::EventArgs*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDCEKPDDMHG_NOJJJODCGPB_OFFSET))(this, GLOKBHBFPLB, NDFECEHDBPI);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCEKPDDMHG_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + MDCEKPDDMHG_OOEFFNHLOAH_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean CMGOKKCOHML(::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + MDCEKPDDMHG_CMGOKKCOHML_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void FOMLABKAFGI(::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + MDCEKPDDMHG_FOMLABKAFGI_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void POODCDFFINF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MDCEKPDDMHG_POODCDFFINF_OFFSET))(this, JKPKOLGAMFD);
	}
};
