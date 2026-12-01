#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/GILMMOMHFOJ.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJEKODNMCNN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1620B8B0)
#define EJEKODNMCNN_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1620BAF0)
#define EJEKODNMCNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1620B7F0)

inline static constexpr unsigned int EJEKODNMCNN_TypeDefinitionIndex = 47062;

class EJEKODNMCNN : public ::BMPFLKNALGA
{
public:
	::GILMMOMHFOJ AJKDDGJFMOH; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + EJEKODNMCNN__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEKODNMCNN_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEKODNMCNN_MKGPILMNMEJ_OFFSET))(this);
	}
};
