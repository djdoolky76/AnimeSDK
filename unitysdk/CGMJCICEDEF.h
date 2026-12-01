#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DDHECDLKNIB;
class DGJEKHNBHFB_BCOKHDKAAHG;
class IMFOJFPGCGM;
class OOPNJDBCLJH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CGMJCICEDEF_FGGLELAPHKO_OFFSET UNITYSDK_OFFSET(0x1B597DB0)
#define CGMJCICEDEF_HBHJMCCGAEN_OFFSET UNITYSDK_OFFSET(0x1B597160)
#define CGMJCICEDEF_ICNNNLMBGDE_OFFSET UNITYSDK_OFFSET(0x1B598710)
#define CGMJCICEDEF_IFGNGIEHGHL_OFFSET UNITYSDK_OFFSET(0x1B5979C0)
#define CGMJCICEDEF_JHBHJBGHDNB_OFFSET UNITYSDK_OFFSET(0x1B597620)
#define CGMJCICEDEF_OCJOLJAGNJC_OFFSET UNITYSDK_OFFSET(0x1B597A00)

inline static constexpr unsigned int CGMJCICEDEF_TypeDefinitionIndex = 45881;

class CGMJCICEDEF : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>* HBHJMCCGAEN(::DGJEKHNBHFB_BCOKHDKAAHG* DNGMHCCFFHB)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::DGJEKHNBHFB_BCOKHDKAAHG*))((::PBYTE)hIl2Cpp + CGMJCICEDEF_HBHJMCCGAEN_OFFSET))(DNGMHCCFFHB);
	}

	static ::System::Void JHBHJBGHDNB(::System::Int32 LIMGGKJNIJD, ::System::Collections::Generic::List_1<::System::UInt32>* DMGHDEPMBON, ::System::Action* PJJCLAODKAD)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + CGMJCICEDEF_JHBHJBGHDNB_OFFSET))(LIMGGKJNIJD, DMGHDEPMBON, PJJCLAODKAD);
	}

	static ::System::Int32 IFGNGIEHGHL(::System::Int32 JDLJMICOKFN)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + CGMJCICEDEF_IFGNGIEHGHL_OFFSET))(JDLJMICOKFN);
	}

	static ::System::Void OCJOLJAGNJC(::System::Int32 LIMGGKJNIJD, ::System::Collections::Generic::List_1<::DDHECDLKNIB*>* FMDLNBDLNLM, ::System::Collections::Generic::List_1<::DDHECDLKNIB*>*& KOALEJOBJAD, ::System::Collections::Generic::List_1<::System::UInt32>*& DMGHDEPMBON)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::DDHECDLKNIB*>*, ::System::Collections::Generic::List_1<::DDHECDLKNIB*>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + CGMJCICEDEF_OCJOLJAGNJC_OFFSET))(LIMGGKJNIJD, FMDLNBDLNLM, KOALEJOBJAD, DMGHDEPMBON);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* FGGLELAPHKO()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + CGMJCICEDEF_FGGLELAPHKO_OFFSET))();
	}

	static ::OOPNJDBCLJH* ICNNNLMBGDE(::System::Int32 FHJHMBLMJNM, ::IMFOJFPGCGM* CAEAMILJLDD)
	{
		return ((::OOPNJDBCLJH*(*)(::System::Int32, ::IMFOJFPGCGM*))((::PBYTE)hIl2Cpp + CGMJCICEDEF_ICNNNLMBGDE_OFFSET))(FHJHMBLMJNM, CAEAMILJLDD);
	}
};
