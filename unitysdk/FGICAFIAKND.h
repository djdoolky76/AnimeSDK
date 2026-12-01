#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class FGICAFIAKND_ODIKGDHPHHJ;
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas::Nodes { class FlowControlNode; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGICAFIAKND_EAPIHMFCFJB_OFFSET UNITYSDK_OFFSET(0x16CAE770)
#define FGICAFIAKND_LBMKDFNGGEO_OFFSET UNITYSDK_OFFSET(0x16CAED40)
#define FGICAFIAKND__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CAE760)

inline static constexpr unsigned int FGICAFIAKND_TypeDefinitionIndex = 69894;

class FGICAFIAKND : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_AABIENDEJJE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FGICAFIAKND_TypeDefinitionIndex)->GetStaticField(0x15B30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGICAFIAKND__CCTOR_OFFSET))();
	}

	static ::System::Void EAPIHMFCFJB(::MoleMole::EntityHandle GKLLGGAELNG, ::FGICAFIAKND_ODIKGDHPHHJ* JDBBDICDBAD)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FGICAFIAKND_ODIKGDHPHHJ*))((::PBYTE)hIl2Cpp + FGICAFIAKND_EAPIHMFCFJB_OFFSET))(GKLLGGAELNG, JDBBDICDBAD);
	}

	static ::System::Void LBMKDFNGGEO(::FlowCanvas::Nodes::FlowControlNode* HJONGEBNAHE, ::MoleMole::Config::InteractEntry* OCCAMKJJEGE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::FlowCanvas::FlowOutput*>* HDBNGGMNCGA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* JBELKBIKBMB, ::System::Func_1<::System::Object*>* CMDCIPEKLIF)
	{
		return ((::System::Void(*)(::FlowCanvas::Nodes::FlowControlNode*, ::MoleMole::Config::InteractEntry*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::FlowCanvas::FlowOutput*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::Func_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FGICAFIAKND_LBMKDFNGGEO_OFFSET))(HJONGEBNAHE, OCCAMKJJEGE, HDBNGGMNCGA, JBELKBIKBMB, CMDCIPEKLIF);
	}
};
