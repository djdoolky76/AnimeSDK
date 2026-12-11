#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AED694A59C911555.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Dyeing { class MaterialConfig; }

#define FB9891A5960E65AF_ACA8615DAC548F8D_OFFSET UNITYSDK_OFFSET(0x9DF8D30)
#define FB9891A5960E65AF_B8C1B20A44F6B74F_OFFSET UNITYSDK_OFFSET(0x9DF9080)
#define FB9891A5960E65AF_BBA0DE8F83F3D6C7_OFFSET UNITYSDK_OFFSET(0x9DF8FB0)
#define FB9891A5960E65AF_BF69E788C38B7DFA_OFFSET UNITYSDK_OFFSET(0x9DF8810)
#define FB9891A5960E65AF_F485B232EC827439_OFFSET UNITYSDK_OFFSET(0x9DF8A40)

inline static constexpr unsigned int FB9891A5960E65AF_TypeDefinitionIndex = 23000;

class FB9891A5960E65AF : public ::System::Object
{
public:
	static ::System::Void BF69E788C38B7DFA(::UnityEngine::Material* B81365029BF3C26C, ::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::miHoYo::HYG::Dyeing::MaterialConfig*))((::PBYTE)hIl2Cpp + FB9891A5960E65AF_BF69E788C38B7DFA_OFFSET))(B81365029BF3C26C, A88E73C3BC84D444);
	}

	static ::System::Void F485B232EC827439(::UnityEngine::Material* B81365029BF3C26C, ::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::miHoYo::HYG::Dyeing::MaterialConfig*, ::System::Collections::Generic::List_1<::AED694A59C911555>*))((::PBYTE)hIl2Cpp + FB9891A5960E65AF_F485B232EC827439_OFFSET))(B81365029BF3C26C, A88E73C3BC84D444, A05EBBC6DEE14CD4);
	}

	static ::System::Void ACA8615DAC548F8D(::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4, ::System::String* F9003B5D70220B93, ::System::String* B2CD6F0768FA5797)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::AED694A59C911555>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FB9891A5960E65AF_ACA8615DAC548F8D_OFFSET))(A05EBBC6DEE14CD4, F9003B5D70220B93, B2CD6F0768FA5797);
	}

	static ::System::Void BBA0DE8F83F3D6C7(::UnityEngine::Material* B81365029BF3C26C, ::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::miHoYo::HYG::Dyeing::MaterialConfig*, ::System::Collections::Generic::List_1<::AED694A59C911555>*))((::PBYTE)hIl2Cpp + FB9891A5960E65AF_BBA0DE8F83F3D6C7_OFFSET))(B81365029BF3C26C, A88E73C3BC84D444, A05EBBC6DEE14CD4);
	}

	static ::System::Void B8C1B20A44F6B74F(::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4, ::System::String* F9003B5D70220B93, ::System::String* B2CD6F0768FA5797)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::AED694A59C911555>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FB9891A5960E65AF_B8C1B20A44F6B74F_OFFSET))(A05EBBC6DEE14CD4, F9003B5D70220B93, B2CD6F0768FA5797);
	}
};
