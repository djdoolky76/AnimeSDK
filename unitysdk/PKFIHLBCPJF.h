#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/System/Object.h"

class BMPFLKNALGA;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKFIHLBCPJF_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x166093B0)
#define PKFIHLBCPJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x16607C40)

inline static constexpr unsigned int PKFIHLBCPJF_TypeDefinitionIndex = 97019;

class PKFIHLBCPJF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::FMKFFJODGPN, ::System::Func_5<::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::BMPFLKNALGA*>*>** StaticGet_CIOIABNOLLK()
	{
		return (::System::Collections::Generic::Dictionary_2<::FMKFFJODGPN, ::System::Func_5<::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::BMPFLKNALGA*>*>**)Il2CppClass::FromTypeDefinitionIndex(PKFIHLBCPJF_TypeDefinitionIndex)->GetStaticField(0x4A460);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKFIHLBCPJF__CCTOR_OFFSET))();
	}

	static ::BMPFLKNALGA* NBOANCCMIFA(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::BMPFLKNALGA*(*)(::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + PKFIHLBCPJF_NBOANCCMIFA_OFFSET))(POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}
};
